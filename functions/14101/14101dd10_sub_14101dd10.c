/* sub_14101dd10 @ 0x14101dd10
 * 569 bytes, 33 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101dd99 sub_14101d5a0
 *   0x14101dda5 sub_141021270
 *   0x14101ddc6 memmove (import)
 *   0x14101de66 sub_1410217a0
 *   0x14101dea4 void AK::MemoryMgr::Free(int, void*)
 *   0x14101ded5 sub_14101ed60
 *   0x14101df0e sub_14101d5a0
 *   0x14101df1e sub_141021270
 *   0x14101df2a sub_141021c60
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101dd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101dd10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101dd10_2) == 48, "");

struct s_14101dd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101dd10_0) == 24, "");

struct s_14101dd10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101dd10_1) == 18, "");

struct s_14101d5a0_2; /* likely: accessed elsewhere (types.h) */

// 0x14101dd10 sub_14101dd10 (569 bytes)
// likely: the result (heuristic)
int8_t sub_14101dd10(struct s_14101dd10_0 *a1, struct s_14101dd10_1 *a2, struct s_14101dd10_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v14, v15;
    void *v3, *v7, *v12, *v17;
    uint32_t v4, v9, v10, v13;
    int32_t v5;
    struct s_14101d5a0_2 *v8;
    int64_t v11;
    uint16_t v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    v1 = a3->f0x0_64;
    if (v1 != 0) {
        v2 = sub_14101ed60((void *)a1 + 8, v1);
        v3 = (void *)a5;
        a4 = (void *)shadow_3;
        if (v2 != 0) {
            *(uint64_u *)v3 = v1;
            if ((uint8_t)sub_14101d5a0(v2, a2, (void *)a3 + 8, a4, v3 + 8) == 0) {
                a4 = (void *)shadow_3;
            } else {
                sub_141021270(v2);
                sub_141021c60((void *)a1 + 8, a3->f0x0_64);
                a4 = (void *)shadow_3;
            }
        }
    } else {
        v4 = a1->f0x10_32;
        v5 = v4 - 1;
        if (v5 < 0) {
            v3 = (void *)a5;
        } else {
            v3 = (void *)a5;
            shadow_0 = (uint64_t)&a3->f0x8_32;
            v6 = (int64_t)v5 << 5;
            v7 = v3 + 8;
            v8 = (void *)a3 + 8;
            v9 = v4;
            v10 = v5;
            v11 = v5;
            do {
                v12 = (void *)(a1->f0x8_64 + v6);
                *(uint64_u *)v3 = *(uint64_u *)v12;
                if ((uint8_t)sub_14101d5a0(v12, a2, v8, a4, v7) == 0) goto continue_b7;
                sub_141021270(v12);
                v13 = a1->f0x10_32;
                v14 = a1->f0x8_64 + v6;
                if (v9 < v13) {
                    memmove(v14, v14 + 32, ((v13 - v10) << 5) - 32) /* likely */;
                }
                a1->f0x10_32 = a1->f0x10_32 - 1;
            continue_b7:
                v3 = (void *)a5;
                v11 = v11 - 1;
                v6 = v6 - 32;
                v7 = v3 + 8;
                v8 = (struct s_14101d5a0_2 *)shadow_0;
                a4 = (void *)shadow_3;
                v9 = v9 - 1;
                v10 = v10 - 1;
            } while (v11 > -1);
            a3 = (struct s_14101dd10_2 *)shadow_2;
            a4 = (void *)shadow_3;
        }
    }
    *(uint64_u *)v3 = 0;
    if (a3->f0x0_64 == 0) {
        if (a3->f0x8_32 == 0 && a3->f0x10_32 == 0) {
            if (a3->f0x18_8 == 255 && a3->f0x20_8 == 255) {
                if (a3->f0x28_64 == 0) {
                    v15 = a1->f0x4_8 == 0 ? 0 : (uint64_t)a1 + 2;
                    if (v15 != 0 && *(uint64_u *)a4 != 0) {
                        v16 = *(uint16_u *)v15;
                        v17 = (void *)(a2->f0x0_64 + (uint64_t)v16 * 40);
                        sub_1410217a0(v17);
                        *(uint16_u *)(v17 + 32) = a2->f0x10_16;
                        a2->f0x10_16 = v16;
                        a1->f0x4_8 = 0;
                    }
                }
            }
        }
    }
    if (a1->f0x10_32 == 0) {
        if (a1->f0x8_64 != 0) {
            a1->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x8_64 = 0;
            a1->f0x14_32 = 0;
        }
    }
    if (a1->f0x4_8 != 0 || a1->f0x10_32 != 0) {
        return 0;
    }
    return 1;
}
