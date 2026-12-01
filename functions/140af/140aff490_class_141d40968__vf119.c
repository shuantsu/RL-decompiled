/* class_141d40968::vf119 @ 0x140aff490
 * name: class_141d40968::vf119 (vtable); C name class_141d40968__vf119
 * 115 bytes, 9 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aff499 class_141b7eaa0::vf119
 *   0x140aff4b5 sub_1405ff2e0
 *   0x140aff4d7 sub_1406bf690
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d40968 (slot 119, overrides class_141b7eaa0::vf119; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 119 of 0x141d40968 vtable_141d40968 [code]
 *   slot 119 of 0x141d41000 vtable_141d41000 [code]
 *   slot 119 of 0x141d41908 vtable_141d41908 [code]
 * interface:
 *   signature: void class_141d40968__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d40968; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xc9_8, f0x268_64, f0x270_64, f0x278_8 */

struct s_1405ff2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aff490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff490_32) == 280, "");

// 0x140aff490 class_141d40968__vf119 (115 bytes)
// likely: that there is no result (heuristic)
void class_141d40968__vf119(struct class_141d40968 *this)
{
    struct s_1405ff2e0_0 *v1;
    uint64_t v2, v3;

    class_141b7eaa0__vf119((struct class_141b7eaa0 *)this);
    v1 = (struct s_1405ff2e0_0 *)this->f0x268_64;
    if (v1 != NULL && (this->f0x278_8 & 2) != 0) {
        sub_1405ff2e0(v1, 3);
    }
    if (this->f0x268_64 == 0) {
        return;
    }
    if (this->f0x270_64 != 0) {
        v2 = this->f0x50_64;
        if (v2 == sub_1406bf690() && this->f0xc9_8 == 0) {
            v3 = this->f0x270_64 + 276;
            *(uint32_u *)v3 = *(uint32_u *)v3 & 0xffffffbf;
        }
    }
    return;
}
