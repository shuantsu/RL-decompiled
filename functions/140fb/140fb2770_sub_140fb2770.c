/* sub_140fb2770 @ 0x140fb2770
 * 245 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2797 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fb2770(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2770_32 * */
    uint64_t f0x8_64; /* struct s_140fb2770_32 * */
    uint64_t f0x10_64; /* struct s_140fb2770_32 * */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2770_0) == 40, "");

struct s_140fb2770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2770_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2770_32) == 24, "");

// 0x140fb2770 sub_140fb2770 (245 bytes)
// likely: the result (heuristic)
int32_t sub_140fb2770(struct s_140fb2770_0 *a1, uint32_t a2, void *a3)
{
    struct s_140fb2770_32 *v1, *v2, *v3, *v5, *v6, *v7;
    uint64_t v4;

    v1 = (struct s_140fb2770_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_140fb2770_32 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
        if (v1 == NULL) {
            return 2;
        }
        v1->f0x0_64 = a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)v1;
    }
    v1->f0x8_32 = a2;
    *(uint64_u *)(a1->f0x10_64 + 16) = *(uint64_u *)a3;
    v2 = (struct s_140fb2770_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        v3 = (struct s_140fb2770_32 *)a1->f0x10_64;
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x10_64 = v3->f0x0_64;
        v3->f0x0_64 = 0;
        v4 = a1->f0x8_64;
        a1->f0x24_32 = a1->f0x24_32 + 1;
        a1->f0x0_64 = v4;
        return 1;
    }
    v5 = NULL;
    while (v2->f0x8_32 <= a2) {
        v6 = (struct s_140fb2770_32 *)v2->f0x0_64;
        if (v6 == NULL) {
            v5 = v2;
            v2 = v6;
            break;
        }
        v5 = v2;
        v2 = v6;
    }
    v7 = (struct s_140fb2770_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        a1->f0x8_64 = (uint64_t)v7;
    }
    if (v5 == NULL) {
        a1->f0x0_64 = (uint64_t)v7;
    } else {
        v5->f0x0_64 = (uint64_t)v7;
    }
    a1->f0x10_64 = *(uint64_u *)a1->f0x10_64;
    v7->f0x0_64 = (uint64_t)v2;
    a1->f0x24_32 = a1->f0x24_32 + 1;
    return 1;
}
