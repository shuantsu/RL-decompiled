/* sub_141033990 @ 0x141033990
 * 242 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410339c4 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410339ee sub_1410258e0
 *   0x141033a1f sub_1410258e0
 *   0x141033a26 sub_141033640
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141033990(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141033990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141033990_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033990_0) == 16, "");

struct s_141033990_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033990_32) == 25, "");

// 0x141033990 sub_141033990 (242 bytes)
// likely: the result (heuristic)
int32_t sub_141033990(struct s_141033990_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_141033990_32 *v1, *v3;
    uint64_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141033990_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a3 == 0) {
            v2 = sub_141033640((void *)v1 + 8, a2);
        } else {
            v2 = sub_1410258e0((void *)v1 + 8, a2, shadow_0);
        }
    } else {
        if (a3 == 0) {
            return 1;
        }
        v3 = (struct s_141033990_32 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
        if (v3 == NULL) {
            a1->f0x8_64 = 0;
            return 52;
        }
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        v3->f0x10_64 = 0;
        v3->f0x18_8 = 0;
        a1->f0x8_64 = (uint64_t)v3;
        v2 = sub_1410258e0((void *)v3 + 8, a2, shadow_0);
    }
    if (v2 == 0) {
        return a3 != 0 ? (uint32_t)52 : 1;
    }
    if (*(uint8_t *)(v2 + 4) == 0) {
        *(uint8_t *)(v2 + 10) = a3;
        return 1;
    }
    return 71;
}
