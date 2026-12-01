/* sub_14177a2d0 @ 0x14177a2d0
 * 498 bytes, 17 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177a30a sub_141747170
 *   0x14177a31d (indirect)
 *   0x14177a366 memset (import)
 *   0x14177a410 sub_14177ad10
 *   0x14177a420 sub_14177ad10
 *   0x14177a430 sub_14177ace0
 *   0x14177a46a sub_14177b1b0
 *   0x14177a479 sub_141747170
 *   0x14177a487 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14177a2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177a2d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a2d0_0) == 16, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177a2d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a2d0_32) == 12, "");

// 0x14177a2d0 sub_14177a2d0 (498 bytes)
// likely: the result (heuristic)
uint64_t sub_14177a2d0(struct s_14177a2d0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v3, *v7, *v9, *v10, *v12;
    uint32_t v4, v5, v8;
    uint64_t v6;
    struct s_14177a2d0_32 *v11;
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[24];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a1->f0x8_64 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    if (a1->f0x0_32 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v1 = (void *)sub_141747170();
    v2 = (void *)VCALL(v1, 0)(v1, a1->f0x0_32, 1) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    memset(v2, 0, a1->f0x0_32) /* likely */;
    v3 = (void *)a5;
    v4 = 0;
    do {
        v5 = a1->f0x0_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = v2;
            v6 = 0;
            while (*(uint8_t *)v7 != 0) {
                v8 = (uint32_t)v6 + 1;
                if (v8 >= v5) {
                    v6 = v8;
                    break;
                }
                v7 = v7 + 1;
                v6 = v8;
            }
        }
        if ((uint32_t)v6 == v5) goto continue_b13;
        local_88 = (uint64_t)a1;
        local_70 = (uint64_t)v2;
        local_80 = v4;
        local_68 = a2;
        local_78 = a3;
        local_50 = (uint64_t)a4;
        local_48 = (uint64_t)v3;
        local_40 = 0;
        if (a4 != NULL) {
            v9 = v3 + v6 * 12;
            v10 = a4 + (uint64_t)*(uint32_u *)(v9 + 8) * 12;
            v11 = (struct s_14177a2d0_32 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(a4 + (uint64_t)*(uint32_u *)v9 * 12, local_b8, a4 + (uint64_t)*(uint32_u *)(v9 + 4) * 12), local_ac, v10), local_a0, 0.33333334f);
            a2 = shadow_1;
            local_60 = v11->f0x0_64;
            local_58 = v11->f0x8_32;
        }
        sub_14177b1b0(&local_88, (uint32_t)v6, 0xffffffff, 0xffffffff, 0xffffffff);
    continue_b13:
        v4 = v4 + 1;
    } while ((uint32_t)v6 != a1->f0x0_32);
    v12 = (void *)sub_141747170();
    v2 = (void *)((VCALL(v12, 3)(v12, v2) /* likely */ & 0xffffffffffffff00) | 1);
    return (uint64_t)v2;
}
