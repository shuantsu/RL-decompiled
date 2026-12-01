/* sub_141508870 @ 0x141508870
 * 231 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415088a8 sub_141536d40
 *   0x141508902 sub_1413c4ca0
 *   0x14150892b sub_1414cad10
 *   0x14150893b sub_1413c5580
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a2570 g_1423a2570 read|addr 8
 * class: class_14201abf0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141508870(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_64 */

struct s_141508870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141508870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508870_32) == 32, "");

struct s_141508870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508870_33) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141508870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508870_34) == 24, "");

struct s_141508870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508870_35) == 28, "");

struct s_141508870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508870_36) == 32, "");

struct s_141508870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508870_37) == 28, "");

// 0x141508870 sub_141508870 (231 bytes)
// likely: that there is no result (heuristic)
void sub_141508870(struct class_14201abf0 *this)
{
    void *v1, *v4;
    struct s_1413c4ca0_0 *v2;
    struct s_141508870_34 *v3;
    uint32_t v5, v9;
    uint64_t v6;
    struct s_141508870_35 *v7;
    struct s_141508870_37 *v8;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)this->f0x70_64;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 24) + 1560);
    if (v1 == NULL || *(uint64_u *)v1 <= 145) {
        sub_141536d40((void *)this + 112, (void *)this + 112, 146);
    }
    if (*(uint64_u *)&g_1423a2570 == 0) {
        return;
    }
    local_28 = (uint64_t)&shadow_1;
    local_20 = (uint64_t)&shadow_0;
    v3 = (struct s_141508870_34 *)&g_1423a2570;
    for (;;) {
        v4 = (void *)v3->f0x0_64;
        v5 = v3->f0xc_8 != 0 ? (uint32_t)0x30000000 : 0x20000000;
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(v4 + v6) != 0);
        v7 = (struct s_141508870_35 *)sub_1413c4ca0(v2, v4, v6, v5);
        shadow_1 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        shadow_0 = v3->f0x8_8;
        sub_1414cad10((void *)this + 112, (void *)this + 112, &local_28, *(uint32_u *)(shadow_1 + 28));
        v8 = (struct s_141508870_37 *)shadow_1;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        if (v3->f0x10_64 != 0) {
            v3 = (void *)v3 + 16;
        } else {
            break;
        }
    }
    return;
}
