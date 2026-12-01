/* sub_1413eedd0 @ 0x1413eedd0
 * 349 bytes, 20 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eee08 (indirect)
 *   0x1413eee13 class_142012cc8::class_142012cc8 (2)
 *   0x1413eee3f (indirect)
 *   0x1413eee50 class_142012fc0::class_142012fc0 (2)
 *   0x1413eee6d (indirect)
 *   0x1413eeeaf sub_141374390
 *   0x1413eeec3 sub_14135f680
 *   0x1413eeef0 sub_14135f700
 *   0x1413eef0b sub_14137b5a0
 * tail calls:
 *   sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011e78 g_142011e78 stored
 *   0x142011e80 g_142011e80 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142011ea8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413eedd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011ea8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct class_142012cc8; /* likely: a class, its layout is in types.h */

struct class_142012fc0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1413eedd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eedd0_32) == 64, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413eedd0 sub_1413eedd0 (349 bytes)
// likely: that there is no result (heuristic)
void sub_1413eedd0(struct class_142011ea8 *this)
{
    void *v1, *v4, *v7;
    struct class_142012cc8 *v2;
    struct class_142012cc8 *v3;
    struct class_142012fc0 *v5;
    struct class_142012fc0 *v6;
    struct s_1413eedd0_32 *v8, *v10;
    struct s_14135f680_0 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 75;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142012cc8 *)VCALL(v1, 14)(v1, this, 136, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142012cc8 *)class_142012cc8__ctor_2(v2);
    }
    v4 = *(ptr_u *)&g_14251f348;
    shadow_1 = 2;
    v5 = (struct class_142012fc0 *)VCALL(v4, 14)(v4, this, 64, &shadow_1) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_142012fc0 *)class_142012fc0__ctor_2(v5, v3, 0);
    }
    v7 = *(ptr_u *)&g_14251f348;
    v8 = (struct s_1413eedd0_32 *)VCALL(v7, 10)(v7, 64, 0) /* likely */;
    if (v8 != NULL) {
        v9 = (struct s_14135f680_0 *)v6->f0x18_64;
        v8->f0x0_64 = (uint64_t)&g_141dfa7f0;
        v8->f0x0_64 = (uint64_t)&g_142011e78;
        v8->f0x8_32 = 1;
        v8->f0x10_64 = 0;
        v8->f0x18_32 = 0;
        sub_141374390((void *)v8 + 32);
        v8->f0x28_32 = 0x3f800000;
        if (v9 != NULL) {
            sub_14135f680(v9);
        }
        v8->f0x30_64 = (uint64_t)v9;
        v8->f0x0_64 = (uint64_t)&g_142011e80;
        v8->f0x38_64 = 0;
    }
    v10 = (struct s_1413eedd0_32 *)this->f0x48_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    this->f0x48_64 = (uint64_t)v8;
    if (v6 != NULL) {
        sub_14137b5a0(v6);
    }
    if (v3 == NULL) {
        return;
    }
    sub_14135f700(v3); return;
}
