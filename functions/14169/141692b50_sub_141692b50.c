/* sub_141692b50 @ 0x141692b50
 * 234 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141692b78 (indirect)
 *   0x141692b9a (indirect)
 *   0x141692bc7 (indirect)
 *   0x141692c0c (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141692b50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141692b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[82];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[461];
    uint64_t f0x230_64; /* struct s_141692b50_32 * */
    uint8_t _pad_0x238[32];
    uint64_t f0x258_64; /* struct s_141692b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692b50_0) == 608, "");

struct s_141692b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692b50_32) == 44, "");

struct s_141692b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692b50_33) == 16, "");

// 0x141692b50 sub_141692b50 (234 bytes)
// likely: the result (heuristic)
int32_t sub_141692b50(struct s_141692b50_0 *a1, uint32_t a2)
{
    struct s_141692b50_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141692b50_32 *)a1->f0x230_64;
    if (a2 == 0) {
        if (a1->f0x62_8 == 0) {
            v1->f0x8_64 = *(uint64_u *)(a1->f0x258_64 + 8);
        } else {
            v2 = v1->f0x18_64;
            v1->f0x8_64 = (uint64_t)sub_141692900;
            if (v2 == 0) {
                v1->f0x18_64 = VCALL(&a1->f0x8_64, 7)(a1, v1->f0x10_64, 0, v1->f0x20_32, 1) /* likely */;
                v1->f0x24_64 = 0;
                return 0;
            }
        }
        v1->f0x24_64 = 0;
        return 0;
    }
    v3 = a2 - 2;
    if (a2 == 2) {
        if (v1->f0x10_64 == 0) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 3;
            VCALL(a1, 0)(a1, v3) /* likely */;
        }
        v1->f0x8_64 = (uint64_t)sub_1416929a0;
        v1->f0x24_64 = 0;
        return 0;
    }
    if (a2 != 3) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 3;
        VCALL(a1, 0)(a1, v3) /* likely */;
        v1->f0x24_64 = 0;
        return 0;
    }
    if (v1->f0x10_64 == 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 3;
        VCALL(a1, 0)(a1, v3) /* likely */;
    }
    v1->f0x8_64 = (uint64_t)sub_141692a60;
    v1->f0x24_64 = 0;
    return 0;
}
