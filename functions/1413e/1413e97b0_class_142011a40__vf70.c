/* class_142011a40::vf70 @ 0x1413e97b0
 * name: class_142011a40::vf70 (vtable); C name class_142011a40__vf70
 * 114 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e97b9 class_142010d80::vf70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 70, overrides class_142010d80::vf70) [likely]
 * vtable slots:
 *   slot 70 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x128_64 */

struct s_1413e97b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e97b0_32) == 152, "");

struct s_1413e97b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e97b0_33) == 16, "");

// 0x1413e97b0 class_142011a40__vf70 (114 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf70(struct class_142011a40 *this)
{
    uint64_t v1, v2;
    struct s_1413e97b0_33 *v3;

    v1 = sub_1413cc2a0((struct class_142010d80 *)this);
    if (this->f0x128_64 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        v3 = (struct s_1413e97b0_33 *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 144);
        if ((*(uint8_t *)v3 & 1) != 0) {
            v3 = (struct s_1413e97b0_33 *)((*(uint64_u *)v3 & 0xfffffffffffffffe) + 16);
        }
        v1 = v3->f0x8_64;
    }
    return v1;
}
