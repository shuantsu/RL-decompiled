/* sub_140a6c010 @ 0x140a6c010
 * 689 bytes, 29 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6c0a1 (indirect)
 *   0x140a6c0a9 (indirect)
 *   0x140a6c0b8 (indirect)
 *   0x140a6c0c0 (indirect)
 *   0x140a6c101 sub_140a755a0
 *   0x140a6c15a sub_1404343a0
 *   0x140a6c260 (indirect)
 *   0x140a6c28f class_141d2a728::~class_141d2a728
 *   0x140a6c2a1 __security_check_cookie
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d2a728 g_141d2a728 stored
 * interface:
 *   signature: i32@rax sub_140a6c010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6c010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[8];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[200];
    uint64_t f0x6d0_64; /* pointer */
    uint32_t f0x6d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c010_0) == 1756, "");

struct s_140a6c010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[24];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c010_32) == 324, "");

struct s_140a6c010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c010_33) == 164, "");

// 0x140a6c010 sub_140a6c010 (689 bytes)
// likely: the result (heuristic)
int32_t sub_140a6c010(struct s_140a6c010_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v5, v6, v11, v14, v21, v25, v27;
    int32_t v3, v7, v16, v17, v18, v22, v24, v26, v30;
    uint32_t v4, v15, v19, v31;
    struct s_140a6c010_32 *v8;
    void *v9, *v10, *v12, *v13, *v29;
    uint8_t v20, v28;
    struct s_140a6c010_33 *v23;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint8_t local_258[496];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    v1 = a3;
    local_2a8 = a3;
    v2 = (v1 << 4) + 4536 + (uint64_t)a1;
    local_2a0 = v2;
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        v4 = v3;
    } else {
        v5 = ((v1 + 283) << 4) + (uint64_t)a1;
        local_298 = v5;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)v5 + v6);
            v9 = (void *)v8->f0x120_64;
            v10 = (void *)VCALL(v9, 0)(v9) /* likely */;
            v11 = VCALL(v10, 7)(v10) /* likely */;
            v12 = (void *)v8->f0x120_64;
            v13 = (void *)VCALL(v12, 0)(v12) /* likely */;
            v14 = VCALL(v13, 61)(v13) /* likely */;
            if ((uint32_t)v11 == 0) {
                v15 = 0;
            } else if ((uint32_t)v14 != 1) {
                v15 = 1;
            } else {
                v15 = 0;
            }
            do {
                sub_140a755a0(a1, *(uint8_t *)a2, v8, v15, a4, 0, v8->f0x140_32);
                v16 = v15 - 1;
                v15 = v16;
            } while ((int32_t)v15 > -1);
            v17 = v7 + 1;
            v18 = *(uint32_u *)local_2a0;
            v5 = local_298;
            v6 = v6 + 8;
            v7 = v17;
        } while (v7 < v18);
        v1 = local_2a8;
        v4 = v18;
    }
    local_280 = (uint64_t)a1;
    local_288 = (uint64_t)&g_141d2a728;
    local_278 = (uint64_t)a1;
    local_270 = v1;
    local_260 = 0xffffffff;
    sub_1404343a0(local_258);
    local_68 = 0;
    local_60 = 0;
    v19 = ((a5 & 1) << 2) | (local_58 & 0xffffffe0) | (a4 & 1);
    local_58 = v19;
    if ((int32_t)a1->f0x6d8_32 < 1) {
        v20 = v19;
    } else {
        v21 = 0;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v21 + a1->f0x6d0_64);
            v24 = v23->f0x30_32;
            v25 = a1->f0x5f0_64;
            if (v24 > -1) {
                v26 = v24;
            } else {
                v26 = v24 + 31;
            }
            if (!((*(uint32_u *)(((v25 == 0 ? (uint64_t)a1 + 1504 : 0) | v25) + ((int64_t)(v26 >> 5) << 2)) >> ((uint32_t)v24 & 0x1f)) & 1)) goto continue_b23;
            v27 = a1->f0x600_64 + ((int64_t)v24 << 2);
            if ((uint32_t)v1 == 0) {
                v28 = *(uint32_u *)v27 >> 6;
            } else if ((uint32_t)v1 == 1) {
                v28 = *(uint32_u *)v27 >> 7;
            } else if ((uint32_t)v1 == 2) {
                v28 = *(uint32_u *)v27 >> 8;
            } else {
                if ((uint32_t)v1 != 3) goto continue_b23;
                v28 = *(uint32_u *)v27 >> 9;
            }
            if ((v28 & 1) != 0) {
                local_268 = (uint64_t)v23;
                local_260 = v23->f0xa0_32;
                v29 = (void *)v23->f0x8_64;
                VCALL(v29, 4)(v29, &local_288, a1, (uint32_t)v1, 0) /* likely */;
            }
        continue_b23:
            v30 = v22 + 1;
            v21 = v21 + 8;
            v22 = v30;
        } while (v22 < (int32_t)a1->f0x6d8_32);
        v20 = local_58;
    }
    if (v4 != 0 || (v20 & 2) != 0) {
        v31 = 1;
    } else {
        v31 = 0;
    }
    class_141d2a728__dtor((struct class_141d2a728 *)&local_288);
    return v31;
}
