/* sub_1413eae90 @ 0x1413eae90
 * 22 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413eed90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413eae90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011e80; /* likely: a class, its layout is in types.h */

struct s_1413eae90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_1413eae90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eae90_0) == 272, "");

struct s_1413eae90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413eed90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eae90_32) == 64, "");

struct s_1413eed90_0; /* likely: accessed elsewhere (types.h) */

// 0x1413eae90 sub_1413eae90 (22 bytes)
void sub_1413eae90(struct s_1413eae90_0 *a1, struct class_142011e80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1413eed90(*(uint64_u *)(a1->f0x108_64 + 56), a2); return;
}
