/* sub_14063f170 @ 0x14063f170
 * 386 bytes, 15 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063f1c0 (indirect)
 *   0x14063f1e2 (indirect)
 *   0x14063f203 (indirect)
 *   0x14063f21d (indirect)
 *   0x14063f23d (indirect)
 *   0x14063f2d7 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14063f170(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063f170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14063f170_32 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063f170_0) == 60, "");

struct s_14063f170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14063f170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063f170_32) == 104, "");

struct s_14063f170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063f170_33) == 108, "");

// 0x14063f170 sub_14063f170 (386 bytes)
// likely: that there is no result (heuristic)
void sub_14063f170(struct s_14063f170_0 *a1)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v14;
    uint64_t v3, v4, v5, v12, v13, v15, v17, v20;
    struct s_14063f170_32 *v11;
    int32_t v16, v18, v21, v22, v23;
    uint16_t v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 23)(v2, &shadow_0, 2, v1 << 2, 0, 1) /* likely */;
    v3 = shadow_0;
    v4 = a1->f0x28_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 203)(v6, v3) /* likely */;
        v5 = shadow_0;
    }
    a1->f0x28_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 229)(v7, v4) /* likely */;
        v5 = shadow_0;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 229)(v8, v5) /* likely */;
    }
    v9 = *(ptr_u *)&g_1424f43b0;
    v10 = (void *)VCALL(v9, 26)(v9, a1->f0x28_64, 0, a1->f0x38_32 << 2) /* likely */;
    v11 = (struct s_14063f170_32 *)a1->f0x30_64;
    if (*(int32_u *)(v11->f0x60_64 + 104) < 1) {
        v12 = __clobbered_r8;
        v13 = 0;
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 27)(v14, a1->f0x28_64, v12, v13) /* likely */;
        return;
    }
    v15 = 0;
    v13 = 0;
    v16 = 0;
    do {
        v17 = *(uint64_u *)(v11->f0x60_64 + 96) + v15 + 248;
        v18 = *(uint32_u *)v17;
        if (v18 < 1) {
            v19 = v18;
            v12 = 0;
            goto continue_b12;
        }
        v20 = 0;
        do {
            *(uint16_u *)v10 = v13 + v20;
            v21 = (uint32_t)v20 + 1;
            *(uint16_u *)(v10 + 2) = (uint16_t)(v21 % *(int32_u *)v17) + (uint16_t)v13;
            v10 = v10 + 4;
            v22 = *(uint32_u *)v17;
            v20 = (uint32_t)v21;
        } while (v21 < v22);
        v19 = v22;
        v12 = (uint32_t)v21;
    continue_b12:
        v13 = (v13 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v13 + v19);
        v23 = v16 + 1;
        v11 = (struct s_14063f170_32 *)a1->f0x30_64;
        v15 = v15 + 344;
        v16 = v23;
    } while (v16 < *(int32_u *)(v11->f0x60_64 + 104));
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 27)(v14, a1->f0x28_64, v12, v13) /* likely */;
    return;
}
