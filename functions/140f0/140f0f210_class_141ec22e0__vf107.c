/* class_141ec22e0::vf107 @ 0x140f0f210
 * name: class_141ec22e0::vf107 (vtable); C name class_141ec22e0__vf107
 * 105 bytes, 11 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0f21e sub_140f49810
 *   0x140f0f242 sub_140f4a310
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec22e0 (slot 107, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 107 of 0x141ec22e0 vtable_141ec22e0 [code]
 * interface:
 *   signature: i32@rax class_141ec22e0__vf107(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c88460::vf93 at 0x140727136, through class_141c88460::vf107 (vf107_Bytes)
 */
struct s_140f0f210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0f210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f210_1) == 88, "");

struct s_140f0f210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0f210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f210_32) == 136, "");

// 0x140f0f210 class_141ec22e0__vf107 (105 bytes)
// likely: the result (heuristic)
int32_t class_141ec22e0__vf107(uint64_t a1, struct s_140f0f210_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_140f0f210_32 *v3, *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_140f49810();
    if (v1 == 0) {
        return 1;
    }
    v2 = (uint64_t)&a2->f0x50_64;
    for (;;) {
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) break;
        if ((uint64_t)v3 == v1) {
            return 1;
        }
        v2 = (uint64_t)&v3->f0x80_64;
    }
    v4 = sub_140f4a310();
    if (v4 == 0) {
        return 1;
    }
    v5 = (uint64_t)&a2->f0x50_64;
    for (;;) {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            return 0;
        }
        if ((uint64_t)v6 == v4) break;
        v5 = (uint64_t)&v6->f0x80_64;
    }
    return 1;
}
