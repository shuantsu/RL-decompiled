/* sub_141097460 @ 0x141097460
 * 299 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141097490 sub_141096600
 *   0x1410974cb void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410974f5 sub_141096ab0
 *   0x141097548 sub_141096ab0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141097460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141097460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_141097460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097460_0) == 280, "");

struct s_141097460_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097460_32) == 16, "");

// 0x141097460 sub_141097460 (299 bytes)
// likely: the result (heuristic)
int32_t sub_141097460(struct s_141097460_0 *a1, void *a2, uint32_t a3)
{
    struct s_141097460_32 *v1, *v2, *v5;
    uint32_t v3, v4, v6, v7, v8, v10;
    uint64_t v9;

    if (a3 != 0) {
        v1 = (struct s_141097460_32 *)a1->f0x110_64;
        if (v1 != NULL) {
            v1->f0x8_32 = 0;
        } else {
            v2 = (struct s_141097460_32 *)AK__MemoryMgr__Malloc(2, 16) /* likely */;
            if (v2 == NULL) {
                a1->f0x110_64 = 0;
                return 2;
            }
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
            a1->f0x110_64 = (uint64_t)v2;
            v3 = v2->f0xc_32;
            if (a3 > v3) {
                if ((uint8_t)sub_141096ab0(v2, a3 - v3) == 0) {
                    return 2;
                }
            }
        }
        if (a3 == 0) {
            return 1;
        }
        v4 = 0;
        do {
            v5 = (struct s_141097460_32 *)a1->f0x110_64;
            v6 = v5->f0x8_32;
            v7 = v5->f0xc_32;
            if (v6 >= v7) {
                if ((uint8_t)sub_141096ab0(v5, v7 == 0 ? 1 : (v7 >> 1) + v7) == 0) {
                    return 2;
                }
            }
            if (v6 >= v5->f0xc_32) {
                return 2;
            }
            v8 = v5->f0x8_32;
            v5->f0x8_32 = v8 + 1;
            v9 = v5->f0x0_64 + (uint64_t)v8 * 24;
            if (v9 == 0) {
                return 2;
            }
            v10 = v4 + 1;
            *(uint128_u *)v9 = *(uint128_u *)a2;
            *(uint64_u *)(v9 + 16) = *(uint64_u *)(a2 + 16);
            a2 = a2 + 24;
            v4 = v10;
        } while (v4 < a3);
    } else {
        sub_141096600(a1);
    }
    return 1;
}
