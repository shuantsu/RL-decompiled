/* sub_140d91ff0 @ 0x140d91ff0
 * 506 bytes, 31 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d92028 (indirect)
 *   0x140d92052 (indirect)
 *   0x140d9207d (indirect)
 *   0x140d920a1 sub_140396550
 *   0x140d920f1 sub_140da69a0
 *   0x140d9216e (indirect)
 *   0x140d921b2 sub_140da77a0
 * structure: 19 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e326a0 u"UAkDevice::StopSound - SourceActor is NULL"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d91ff0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d91ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91ff0_1) == 48, "");

struct s_140d91ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91ff0_32) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d91ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d91ff0_34 * */
    uint8_t _pad_0x58[96];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91ff0_33) == 300, "");

struct s_140d91ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d91ff0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91ff0_34) == 136, "");

struct s_140d91ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91ff0_35) == 1888, "");

// 0x140d91ff0 sub_140d91ff0 (506 bytes)
// likely: that there is no result (heuristic)
void sub_140d91ff0(uint64_t a1, struct s_140d91ff0_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v16, *v19;
    uint64_t v2, v4, v7, v9, v10, v13, v21;
    struct s_140d91ff0_32 *v8;
    int32_t v11, v15, v20, v23, v24;
    struct s_140d91ff0_33 *v12;
    struct s_140d91ff0_34 *v14;
    int64_t v17;
    struct s_140d91ff0_35 *v18;
    uint32_t v22;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = (struct s_140d91ff0_32 *)shadow_3;
    v9 = shadow_1;
    if (v8 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkDevice::StopSound - SourceActor is NULL") /* likely */;
        return;
    }
    if (v9 == 0) {
        return;
    }
    if ((int32_t)v8->f0x78_32 < 1) {
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v10 + v8->f0x70_64);
        if (v12 == NULL) goto continue_b27;
        v13 = sub_140da69a0();
        if (v13 != 0) {
            v14 = (struct s_140d91ff0_34 *)v12->f0x50_64;
            if (v14 == NULL) goto continue_b27;
            while ((uint64_t)v14 != v13) {
                v14 = (struct s_140d91ff0_34 *)v14->f0x80_64;
                if (v14 == NULL) goto continue_b27;
            }
        }
        v15 = v12->f0x128_32;
        if (v15 < 1) goto continue_b27;
        v16 = (void *)v12->f0x120_64;
        v17 = 0;
        while (*(uint64_u *)v16 != v9) {
            v17 = v17 + 1;
            if (v17 >= v15) goto continue_b27;
            v16 = v16 + 16;
        }
        v18 = *(ptr_u *)&g_1424fb810;
        if (v18 == NULL) goto continue_b27;
        v19 = (void *)v18->f0x758_64;
        if (v19 == NULL) goto continue_b27;
        if (VCALL(v19, 86)(v19, (int64_t)v15) /* likely */ == 0 || (v12->f0xb8_8 & 2) == 0) goto continue_b27;
        v20 = v12->f0x128_32 - 1;
        if (v20 < 0) goto continue_b27;
        v21 = (int64_t)v20 << 4;
        v22 = v20;
        do {
            if (*(uint64_u *)(v21 + v12->f0x120_64) == v9) {
                sub_140da77a0(v12, v22);
            }
            v23 = v22 - 1;
            v21 = v21 - 16;
            v22 = v23;
        } while ((int32_t)v22 > -1);
    continue_b27:
        v24 = v11 + 1;
        v10 = v10 + 8;
        v11 = v24;
    } while (v11 < (int32_t)v8->f0x78_32);
    return;
}
