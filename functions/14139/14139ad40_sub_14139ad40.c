/* sub_14139ad40 @ 0x14139ad40
 * 135 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139ad74 sub_1413b3f00
 *   0x14139ada4 sub_1413b3f00
 * tail calls:
 *   sub_14137f310
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_14139ad40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139ad40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14139ad40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ad40_0) == 1056, "");

struct s_14139ad40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ad40_32) == 84, "");

// 0x14139ad40 sub_14139ad40 (135 bytes)
uint64_t sub_14139ad40(struct s_14139ad40_0 *a1)
{
    struct s_14139ad40_32 *v1, *v3;
    int32_t v2, v4;

    v1 = (struct s_14139ad40_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v1->f0x4c_32 = v1->f0x4c_32 + 2;
    v3 = (struct s_14139ad40_32 *)a1->f0x418_64;
    if (v3 == NULL) {
        v3 = (void *)a1 + 80;
    }
    v4 = v3->f0x50_32 - v3->f0x4c_32;
    v3->f0x29_8 = 0;
    if (v4 <= 1) {
        sub_1413b3f00(v3, 2);
    }
    v3->f0x4c_32 = v3->f0x4c_32 + 2;
    return sub_14137f310();
}
