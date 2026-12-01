/* sub_1415f49a0 @ 0x1415f49a0
 * 108 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f49be (indirect)
 *   0x1415f49d2 class_141a62750::vf24
 *   0x1415f49e0 class_141a62750::vf24
 *   0x1415f49f0 class_141a62750::vf24
 *   0x1415f49fc sub_14154f7e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f49a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f49a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f49a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f49a0_0) == 104, "");

struct s_1415f49a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f49a0_32) == 110, "");

struct s_1415f49a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_74 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f49a0_33) == 32, "");

struct class_141a62750; /* likely: a class, its layout is in types.h */

struct s_1415f49a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f49a0_34) == 88, "");

// 0x1415f49a0 sub_1415f49a0 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1415f49a0(struct s_1415f49a0_0 *a1, void *a2)
{
    struct s_1415f49a0_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_1415f49a0_33 *v4;

    v1 = (struct s_1415f49a0_32 *)a1->f0x60_64;
    v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    v3 = VCALL(v2, 1)(v2, a2, v1) /* likely */;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1415f49a0_33 *)(v3 - 56);
    }
    if (class_141a62750__vf24((struct class_141a62750 *)v4->f0x18_64) != 0) {
        if (*(uint64_u *)(class_141a62750__vf24((struct class_141a62750 *)v4->f0x18_64) + 80) != 0) {
            sub_14154f7e0(a2, class_141a62750__vf24((struct class_141a62750 *)v4->f0x18_64) + 80);
        }
    }
    return;
}
