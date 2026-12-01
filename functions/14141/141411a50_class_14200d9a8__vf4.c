/* class_14200d9a8::vf4 @ 0x141411a50
 * name: class_14200d9a8::vf4 (vtable); C name class_14200d9a8__vf4
 * 76 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411a76 sub_14135f680
 *   0x141411a84 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200d9a8 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x14200d9a8 vtable_14200d9a8 [code]
 * interface:
 *   signature: void class_14200d9a8__vf4(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141411a50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411a50_2) == 16, "");

struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141411a50 class_14200d9a8__vf4 (76 bytes)
// likely: that there is no result (heuristic)
void class_14200d9a8__vf4(struct class_14200d9a8 *this, uint64_t a2, struct s_141411a50_2 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;

    v1 = ((uint64_t)(uint32_t)(a2 - 1) << 4) + this->f0x20_64;
    a3->f0x0_32 = *(uint32_u *)v1;
    v2 = (void *)(v1 + 8);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f700_0 *)a3->f0x8_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a3->f0x8_64 = *(uint64_u *)v2;
    return;
}
