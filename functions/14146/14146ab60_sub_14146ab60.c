/* sub_14146ab60 @ 0x14146ab60
 * 150 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146ab9c sub_1413d2170
 *   0x14146abca sub_1413c5580
 *   0x14146abde sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14146ab60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146ab60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14146ab60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ab60_0) == 288, "");

struct s_14146ab60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14146ab60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ab60_32) == 16, "");

struct s_14146ab60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ab60_33) == 28, "");

struct s_14146ab60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ab60_34) == 92, "");

// 0x14146ab60 sub_14146ab60 (150 bytes)
// likely: the result (heuristic)
void *sub_14146ab60(struct s_14146ab60_0 *a1, void *a2)
{
    struct s_14146ab60_32 *v1;
    struct s_14146ab60_34 *v2;
    struct s_14146ab60_33 *v3, *v4, *v6;
    uint32_t v5, v7, v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = (struct s_14146ab60_32 *)a1->f0x118_64;
    if (v1 == NULL) {
        v2 = (struct s_14146ab60_34 *)sub_1413d2170(a1);
        v3 = *(ptr_u *)shadow_0;
        v4 = (void *)v2 + 64;
        v2->f0x58_32 = v2->f0x58_32 + 1;
        v5 = 2;
        v6 = v4;
    } else {
        v4 = (struct s_14146ab60_33 *)v1->f0x8_64;
        v6 = *(ptr_u *)shadow_0;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v5 = 1;
        v3 = v4;
    }
    v4->f0x18_32 = v4->f0x18_32 + 1;
    *(ptr_u *)a2 = v4;
    if (((uint8_t)v5 & 2) != 0) {
        v5 = v5 & 0xfffffffd;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
    }
    if (((uint8_t)v5 & 1) != 0) {
        v8 = v3->f0x18_32;
        v3->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v3);
        }
    }
    return a2;
}
