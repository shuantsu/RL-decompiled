/* class_14200f1f0::vf21 @ 0x1413a6970
 * name: class_14200f1f0::vf21 (vtable); C name class_14200f1f0__vf21
 * 189 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a69db (indirect)
 *   0x1413a6a03 (indirect)
 *   0x1413a6a0f sub_1403ec1a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f1f0 (slot 21, overrides virtual unsigned char* AK::WriteBytesMem::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 21 of 0x14200f1f0 vtable_14200f1f0 [code]
 * interface:
 *   signature: i64@rax class_14200f1f0__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f1f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413a6970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413a6970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6970_32) == 40, "");

struct s_1413a6970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413a6970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6970_33) == 24, "");

// 0x1413a6970 class_14200f1f0__vf21 (189 bytes)
// likely: the result (heuristic)
uint64_t class_14200f1f0__vf21(struct class_14200f1f0 *this, void *a2)
{
    struct s_1413a6970_33 *v1;
    void *v2;
    uint64_t v3, v4;

    if (this->f0x10_64 != 0) {
        v1 = *(ptr_u *)(this->f0x10_64 + 32);
        if (v1 != NULL) {
            v1 = (struct s_1413a6970_33 *)v1->f0x10_64;
        }
        if (v1 == a2) {
            return this->f0x10_64;
        }
    }
    if (a2 != NULL) {
        this->f0x10_64 = 0;
        v2 = *(ptr_u *)a2;
        v3 = this->vt->vf4__purecall(this) /* likely */;
        v4 = VTCALL(v2, 1)(a2, (uint32_t)v3, 1, (void *)this + 56, 1, this, 0) /* likely */;
        sub_1403ec1a0(this, v4);
        return v4;
    }
    return 0;
}
