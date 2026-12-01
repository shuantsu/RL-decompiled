/* sub_141057740 @ 0x141057740
 * 357 bytes, 30 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410577cf (indirect)
 *   0x1410577d8 sub_1410578b0
 *   0x1410577e1 sub_14104dd00
 *   0x1410577ef sub_140f9a400
 *   0x141057875 void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d40 g_142518d40 read|write 8
 * interface:
 *   signature: void sub_141057740(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141057740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[280];
    uint64_t f0x120_64; /* struct s_141057740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057740_0) == 296, "");

struct s_141057740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141057740_32 * */
    uint64_t f0x8_64; /* struct s_141057740_33 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_140f9a400_0 * */
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057740_32) == 88, "");

struct s_141057740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057740_33) == 297, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_141057740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17408];
    uint64_t f0x4400_64; /* struct s_141057740_34 * */
    uint32_t f0x4408_32;
    uint8_t _pad_0x440c[4];
    uint64_t f0x4410_64; /* struct s_141057740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057740_34) == 17432, "");

// 0x141057740 sub_141057740 (357 bytes)
// likely: that there is no result (heuristic)
void sub_141057740(struct s_141057740_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141057740_32 *v1, *v2, *v3;
    struct s_140f9a400_0 *v4;
    uint64_t v5, v9, v10;
    struct s_141057740_34 *v6, *v7, *v8;

    v1 = (struct s_141057740_32 *)a1->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    do {
        if (a2 == 0 || a2 == v1->f0x10_64) {
            if (a3 == 0 || v1->f0x54_32 == a3) {
                v3 = (struct s_141057740_32 *)v1->f0x0_64;
                if ((uint64_t)v1 != a1->f0x120_64) {
                    v2->f0x0_64 = (uint64_t)v3;
                } else {
                    a1->f0x120_64 = (uint64_t)v3;
                }
                if (*(uint8_t *)(v1->f0x8_64 + 296) != 0) {
                    VCALL(a1, 36)(a1, 1) /* likely */;
                }
                sub_1410578b0(v1);
                sub_14104dd00((void *)v1 + 96);
                v4 = (struct s_140f9a400_0 *)v1->f0x40_64;
                if (v4 != NULL) {
                    sub_140f9a400(v4);
                }
                v5 = (uint64_t)&g_142518d40;
                v6 = NULL;
                for (;;) {
                    v7 = *(ptr_u *)v5;
                    if (v7 == NULL) {
                        v8 = v6;
                        v6 = v7;
                        break;
                    }
                    v8 = v6;
                    v6 = v7;
                    if ((uint64_t)v1 >= (uint64_t)v6 && (uint64_t)v1 < (uint64_t)&v6->f0x4400_64) break;
                    v5 = (uint64_t)&v6->f0x4400_64;
                }
                v9 = v6->f0x4410_64;
                if (v9 != 0) {
                    v1->f0x0_64 = v9;
                    v6->f0x4410_64 = (uint64_t)v1;
                } else {
                    v6->f0x4410_64 = (uint64_t)v1;
                    v1->f0x0_64 = 0;
                }
                v6->f0x4408_32 = v6->f0x4408_32 + 1;
                if (v6->f0x4408_32 == 128) {
                    v10 = v6->f0x4400_64;
                    if ((uint64_t)v6 != *(uint64_u *)&g_142518d40) {
                        v8->f0x4400_64 = v10;
                    } else {
                        *(uint64_u *)&g_142518d40 = v10;
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                }
                v1 = v3;
                continue;
            }
        }
        v2 = v1;
        v1 = (struct s_141057740_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
