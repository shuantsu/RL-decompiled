/* sub_141399860 @ 0x141399860
 * 194 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141399882 sub_14137f310
 *   0x14139989a sub_14140dd10
 *   0x1413998d0 sub_1413bd760
 *   0x1413998dd class_142013bf0::class_142013bf0
 *   0x1413998f3 sub_1413b4ee0
 *   0x1413998fe sub_14140dc70
 * tail calls:
 *   sub_14139cd90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141399860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141399860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141399860_32 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1413b4ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399860_0) == 1056, "");

struct s_1413b4ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141399860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3892 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399860_32) == 32, "");

struct class_142013bf0; /* likely: a class, its layout is in types.h */

// 0x141399860 sub_141399860 (194 bytes)
// likely: that there is no result (heuristic)
void sub_141399860(struct s_141399860_0 *a1)
{
    struct s_1413b4ee0_0 *v1;
    int64_t v2;
    struct s_141399860_32 *v3;
    uint64_t v4, v5;
    struct class_142013bf0 *v6;
    struct class_142013bf0 *v7;

    sub_14137f310();
    v1 = (struct s_1413b4ee0_0 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = sub_14140dd10(v1);
    v3 = (struct s_141399860_32 *)a1->f0x38_64;
    v4 = v3->f0x18_64;
    v5 = (uint64_t)(v2 + 22) & 0xfffffffffffffff8;
    if (v5 > v4) {
        v6 = (struct class_142013bf0 *)sub_1413bd760((void *)v3 + 16, v5);
    } else {
        v6 = (struct class_142013bf0 *)v3->f0x10_64;
        v3->f0x18_64 = v4 - v5;
        v3->f0x10_64 = (uint64_t)v6 + v5;
    }
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct class_142013bf0 *)class_142013bf0__ctor(v6);
    }
    sub_1413b4ee0(v1, (void *)v7 + 9, (uint32_t)v2);
    sub_14140dc70(v7, v2);
    sub_14139cd90(a1, v7); return;
}
