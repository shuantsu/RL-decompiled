/* sub_141254e00 @ 0x141254e00
 * 173 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141254e07 __chkstk
 *   0x141254e29 sub_141237b60
 *   0x141254e3c sub_1411f2410
 *   0x141254e73 sub_14127b700
 *   0x141254e83 class_1420813d8::~class_1420813d8 (deleting)
 *   0x141254e93 sub_1412249b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141254e00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141237b60_3 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141254e00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254e00_32) == 16, "");

struct s_14044f400_0; /* likely: accessed elsewhere (types.h) */

// 0x141254e00 sub_141254e00 (173 bytes)
// likely: the result (heuristic)
int32_t sub_141254e00(struct s_141237b60_3 *a1)
{
    uint32_t v1, v5;
    bool v2;
    struct s_141254e00_32 *v3;
    struct s_14044f400_0 *v4;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_1 = 0;
    shadow_2 = 0;
    sub_141237b60(0, &shadow_1, &shadow_2, a1);
    v1 = shadow_1;
    if (v1 == 6) {
        v2 = (uint32_t)sub_1411f2410(shadow_2) == 1172;
        return v2;
    }
    if (v1 != 16) {
        return 0;
    }
    v3 = (struct s_141254e00_32 *)shadow_2;
    shadow_3 = v3->f0x8_64;
    v4 = (struct s_14044f400_0 *)sub_14127b700(0, &shadow_3, v3->f0x0_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint32_t)class_1420813d8__deleting_dtor(v4) == 1172;
    }
    sub_1412249b0(v4);
    return v5;
}
