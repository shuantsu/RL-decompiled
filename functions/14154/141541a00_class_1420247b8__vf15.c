/* class_1420247b8::vf15 @ 0x141541a00
 * name: class_1420247b8::vf15 (vtable); C name class_1420247b8__vf15
 * 61 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141541a1f (indirect)
 * tail calls:
 *   class_1420245d0::class_1420245d0 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420247b8 (slot 15, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 15 of 0x1420247b8 vtable_1420247b8 [code]
 * interface:
 *   signature: i64@rax class_1420247b8__vf15(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141541a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141541a00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541a00_1) == 240, "");

struct s_141541a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541a00_32) == 56, "");

struct class_1420245d0; /* likely: a class, its layout is in types.h */

// 0x141541a00 class_1420247b8__vf15 (61 bytes)
// likely: the result (heuristic)
struct class_1420245d0 *class_1420247b8__vf15(uint64_t a1, struct s_141541a00_1 *a2)
{
    void *v1;
    struct class_1420245d0 *v2;

    v1 = *(ptr_u *)(a2->f0xe8_64 + 48);
    v2 = (struct class_1420245d0 *)VCALL(v1, 10)(v1, 136, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    return class_1420245d0__ctor_2(v2, a2);
}
