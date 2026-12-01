/* sub_140dbe3f0 @ 0x140dbe3f0
 * 94 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbe42b memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 134, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 140, overrides _purecall) [likely]
 * vtable slots:
 *   slot 134 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 140 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void sub_140dbe3f0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i16 a3@r9, i16 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x578_64 */

struct s_140dbe3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbe3f0_32) == 100, "");

// 0x140dbe3f0 sub_140dbe3f0 (94 bytes)
// likely: that there is no result (heuristic)
void sub_140dbe3f0(struct class_141e3f268 *this, uint64_t a2, int32_t a3, uint16_t a4, uint16_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5;
    struct s_140dbe3f0_32 *v4;
    uint32_t v6, v7;

    v1 = a6;
    v2 = a5;
    v3 = a4;
    v4 = *(ptr_u *)(this->f0x578_64 + ((int64_t)a3 << 3));
    v5 = v3 + v4->f0x50_64;
    v4->f0x4c_32 = 1;
    memcpy(v5, v1, v2) /* likely */;
    v6 = v4->f0x60_32;
    v7 = v3 + v2;
    v4->f0x60_32 = v7 >= v6 ? v7 : v6;
    return;
}
