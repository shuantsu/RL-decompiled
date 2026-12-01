/* sub_14139acf0 @ 0x14139acf0
 * 74 bytes, 5 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14139d100
 *   (through a pointer)
 *   sub_14139d100
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14200e510 "GFx_DoInitActionLoader - AS2 support is not installed. Tag i..."
 *   0x14200e560 "GFx_DoInitActionLoader - DoInitAction tag shouldn't appear i..."
 * interface:
 *   signature: void sub_14139acf0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139acf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14139acf0_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_14139acf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139acf0_0) == 64, "");

struct s_14139acf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139acf0_32) == 209, "");

struct s_14139acf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139acf0_33) == 88, "");

// 0x14139acf0 sub_14139acf0 (74 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14139acf0(struct s_14139acf0_0 *a1, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    void *v1;

    if ((*(uint8_t *)(a1->f0x38_64 + 208) & 8) != 0) {
        sub_14139d100((void *)a1 + 32, "GFx_DoInitActionLoader - DoInitAction tag shouldn't appear in AS3 swf. Tag is skipped.") /* likely */; return;
    }
    v1 = *(ptr_u *)(a1->f0x18_64 + 80);
    if (v1 != NULL) {
        VCALL(v1, 12)(v1, a1, a2) /* likely */; return;
    }
    sub_14139d100((void *)a1 + 32, "GFx_DoInitActionLoader - AS2 support is not installed. Tag is skipped.", r8, v1) /* likely */; return;
}
