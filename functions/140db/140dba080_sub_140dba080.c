/* sub_140dba080 @ 0x140dba080
 * 745 bytes, 30 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f57b0
 * calls:
 *   0x140dba0f1 (indirect)
 *   0x140dba106 (indirect)
 *   0x140dba117 (indirect)
 *   0x140dba12a Sleep (import)
 *   0x140dba149 (indirect)
 *   0x140dba18d (indirect)
 *   0x140dba1b9 (indirect)
 *   0x140dba1f8 sub_14038f5c0
 *   0x140dba22c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140dba25a sub_14038f5c0
 *   0x140dba287 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140dba2d0 (indirect)
 *   0x140dba311 (indirect)
 *   0x140dba345 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425103d8 g_1425103d8 read|write 4
 *   0x1425103dc g_1425103dc read|write 4
 *   0x1425103e0 g_1425103e0 read|write 8
 * interface:
 *   signature: i64@rax sub_140dba080(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dba080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140dba080_32 * */
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dba080_0) == 84, "");

struct s_140dba080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dba080_32) == 176, "");

// 0x140dba080 sub_140dba080 (745 bytes)
// likely: the result (heuristic)
uint64_t sub_140dba080(struct s_140dba080_0 *a1)
{
    uint64_t v1, v12, v13, v14, v16, v17, v19, v22, v24, v27, v29;
    struct s_140dba080_32 *v2;
    void *v3, *v4, *v5, *v9, *v15, *v18, *v21, *v23, *v26, *v28;
    uint32_t v6, v7, v8, v25;
    bool v10, v11;
    int32_t v20, v30;
    uint8_t local_88[32];
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint32_u *)&g_1425103d8 != 0) {
        v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_88;
    } else {
        *(uint64_u *)&g_1425103e0 = 0;
        local_58 = 0;
        v2 = (struct s_140dba080_32 *)a1->f0x28_64;
        v3 = (void *)v2->f0xa8_64;
        local_50 = 3;
        v4 = (void *)v2->f0xa0_64;
        v5 = *(ptr_u *)v4;
        local_58 = 0;
        if ((uint32_t)VTCALL(v5, 24)(v4, &local_50, &local_58) /* likely */ == 0) {
            VCALL(v3, 27)(v3, local_58) /* likely */;
            VCALL(v3, 28)(v3, local_58) /* likely */;
            v6 = 0;
            for (;;) {
                Sleep(0.005f) /* likely */;
                v7 = (uint32_t)VCALL(v3, 29)(v3, local_58, &local_48, 16, 0) /* likely */;
                if (v7 != 1) break;
                v8 = v6 + 1;
                if (v8 >= 20) goto L_b8;
                v6 = v8;
            }
            if (v7 == 0) {
                *(uint64_u *)&g_1425103e0 = local_48;
            }
        }
    L_b8:
        v9 = (void *)local_58;
        v10 = v9 == NULL;
        if (!v10) {
            local_58 = 0;
            if (v10) {
                v9 = NULL;
            } else {
                VCALL(v9, 2)(v9) /* likely */;
                v9 = (void *)local_58;
            }
        }
        v11 = *(uint64_u *)&g_1425103e0 != 0;
        *(uint32_u *)&g_1425103dc = v11;
        *(uint32_u *)&g_1425103d8 = 1;
        if (v9 == NULL) {
            v1 = v11;
        } else {
            v1 = VCALL(v9, 2)(v9) /* likely */;
        }
    }
    a1->f0x34_64 = 0;
    a1->f0x50_32 = 0;
    if (*(uint32_u *)&g_1425103dc == 0) {
        return v1;
    }
    v12 = (int32_t)a1->f0x30_32;
    local_50 = v12;
    v13 = mulhi_u64(v12, 8) != 0 ? 0xffffffffffffffff : v12 << 3;
    v14 = sub_14038f5c0(v13 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v13 + 8) /* likely */;
    local_58 = v14;
    if (v14 == 0) {
        v15 = NULL;
    } else {
        *(uint64_u *)v14 = v12;
        v15 = (void *)(v14 + 8);
        local_68 = (uint64_t)sub_140c6a470;
        eh_vector_constructor_iterator(v15, 8, v12, sub_1403de800);
    }
    a1->f0x40_64 = (uint64_t)v15;
    v16 = (int32_t)a1->f0x30_32;
    local_50 = v16;
    v17 = mulhi_u64(v16, 8) != 0 ? 0xffffffffffffffff : v16 << 3;
    v1 = sub_14038f5c0(v17 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v17 + 8) /* likely */;
    local_58 = v1;
    if (v1 == 0) {
        v18 = NULL;
    } else {
        *(uint64_u *)v1 = v16;
        v18 = (void *)(v1 + 8);
        local_68 = (uint64_t)sub_140c6a470;
        v1 = eh_vector_constructor_iterator(v18, 8, v16, sub_1403de800);
    }
    a1->f0x48_64 = (uint64_t)v18;
    if ((int32_t)a1->f0x30_32 < 1) {
        return v1;
    }
    v19 = 0;
    v20 = 0;
    do {
        local_58 = 2;
        v21 = *(ptr_u *)(a1->f0x28_64 + 160);
        v22 = *(uint64_u *)(*(uint64_u *)v21 + 192);
        v23 = (void *)(a1->f0x40_64 + v19);
        *(uint64_u *)v23 = 0;
        v24 = ((fn_t)v22)(v21, &local_58, v23) /* likely */;
        if (*(uint32_u *)&g_1425103dc == 0) {
            v25 = 0;
        } else if ((uint32_t)v24 == 0) {
            v25 = 1;
        } else {
            v25 = 0;
        }
        *(uint32_u *)&g_1425103dc = v25;
        v26 = *(ptr_u *)(a1->f0x28_64 + 160);
        v27 = *(uint64_u *)(*(uint64_u *)v26 + 192);
        v28 = (void *)(a1->f0x48_64 + v19);
        *(uint64_u *)v28 = 0;
        v29 = ((fn_t)v27)(v26, &local_58, v28) /* likely */;
        if (*(uint32_u *)&g_1425103dc != 0) {
            if ((uint32_t)v29 == 0) {
                v1 = 1;
                goto continue_b28;
            }
        }
        v1 = 0;
    continue_b28:
        *(uint32_u *)&g_1425103dc = v1;
        v30 = v20 + 1;
        v19 = v19 + 8;
        v20 = v30;
    } while (v20 < (int32_t)a1->f0x30_32);
    return v1;
}
