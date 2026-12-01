/* sub_1413989d0 @ 0x1413989d0
 * 300 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413989f9 sub_14135f680
 *   0x141398a07 sub_1413b5520
 *   0x141398a1c sub_14139d100
 *   0x141398a59 (indirect)
 *   0x141398a70 class_14200d688::class_14200d688
 *   0x141398a94 sub_1413b4ee0
 *   0x141398a9c sub_14135f680
 *   0x141398aad sub_14135f700
 *   0x141398abc sub_14135f700
 * tail calls:
 *   sub_14135f700
 *   sub_14135f700
 *   sub_14139d100
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200da50 "Image file handler registry is not installed - can't load jp..."
 *   0x14200daa0 "Jpeg System is not installed - can't load jpeg image data"
 * interface:
 *   signature: void sub_1413989d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413989d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413989d0_32 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_1413989d0_33 * */
    uint8_t _pad_0x40[800];
    uint64_t f0x360_64; /* struct s_1413989d0_34 * */
    uint8_t _pad_0x368[176];
    uint64_t f0x418_64; /* struct s_1413b4ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413989d0_0) == 1056, "");

struct s_1413989d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413989d0_1) == 12, "");

struct s_1413989d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413989d0_32) == 64, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413989d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413989d0_33) == 64, "");

struct class_14200d688; /* likely: a class, its layout is in types.h */

struct s_1413989d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413989d0_34) == 24, "");

struct s_1413b4ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413989d0 sub_1413989d0 (300 bytes)
// likely: that there is no result (heuristic)
void sub_1413989d0(struct s_1413989d0_0 *a1, struct s_1413989d0_1 *a2)
{
    struct s_14135f680_0 *v1;
    void *v2;
    struct class_14200d688 *v3;
    struct s_1413989d0_34 *v4, *v6;
    struct s_1413b4ee0_0 *v5;

    v1 = *(ptr_u *)(a1->f0x18_64 + 56);
    if (v1 == NULL) {
        sub_14139d100((void *)a1 + 32, "Image file handler registry is not installed - can't load jpeg image data") /* likely */; return;
    }
    sub_14135f680(v1);
    if (sub_1413b5520((void *)v1 + 24, 2) == 0) {
        sub_14139d100((void *)a1 + 32, "Jpeg System is not installed - can't load jpeg image data") /* likely */;
        sub_14135f700(v1); return;
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        sub_14135f700(v1); return;
    }
    v2 = *(ptr_u *)(a1->f0x38_64 + 56);
    v3 = (struct class_14200d688 *)VCALL(v2, 10)(v2, 32, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1413989d0_34 *)class_14200d688__ctor(v3, *(uint64_u *)(a1->f0x38_64 + 56), (int64_t)(int32_t)a2->f0x8_32);
    }
    v5 = (struct s_1413b4ee0_0 *)a1->f0x418_64;
    if (v5 == NULL) {
        v5 = (void *)a1 + 80;
    }
    sub_1413b4ee0(v5, v4->f0x10_64, a2->f0x8_32);
    sub_14135f680(v4);
    v6 = (struct s_1413989d0_34 *)a1->f0x360_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    a1->f0x360_64 = (uint64_t)v4;
    sub_14135f700(v4);
    sub_14135f700(v1); return;
}
