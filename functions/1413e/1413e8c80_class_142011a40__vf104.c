/* class_142011a40::vf104 @ 0x1413e8c80
 * name: class_142011a40::vf104 (vtable); C name class_142011a40__vf104
 * 239 bytes, 18 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8cb8 (indirect)
 *   0x1413e8cfd (indirect)
 *   0x1413e8d06 (indirect)
 *   0x1413e8d3f (indirect)
 *   0x1413e8d48 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 104, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 104 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i32@rax class_142011a40__vf104(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011168::vf126 at 0x1413d3d14, through class_142011168::vf104 (vf104_Bytes)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8, f0x6d_8, f0xb8_8, f0x120_64 */

struct s_1413e8c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8c80_32) == 32, "");

// 0x1413e8c80 class_142011a40__vf104 (239 bytes)
// likely: the result (heuristic)
int32_t class_142011a40__vf104(struct class_142011a40 *this, uint8_t a2)
{
    uint8_t v1, v4, v7;
    uint32_t v2, v10;
    struct s_1413e8c80_32 *v3;
    void *v5, *v6, *v8, *v9;

    if ((this->f0xb8_8 & 0xc) != 0 || (~(this->f0x6a_8 >> 6) & 1) == 0) {
        v1 = 1;
    } else {
        v1 = 0;
        if ((uint32_t)this->vt->vf116(this) /* likely */ == 0) {
            v2 = a2 == 0;
            return v2;
        }
        v3 = (struct s_1413e8c80_32 *)this->f0x120_64;
        if (v3 != NULL && v3->f0x18_64 != 0) {
            v2 = a2 == 0;
            return v2;
        }
    }
    if (a2 == 0) {
        if (v1 != 0) {
            v2 = 0;
            return v2;
        }
        v4 = this->f0x6d_8;
        if (v4 == 0) {
            v2 = 0;
            return v2;
        }
        v5 = (void *)this + ((uint64_t)v4 << 2);
        v6 = (void *)VCALL(v5, 2)(v5) /* likely */;
        v2 = (uint8_t)VCALL(v6, 31)(v6) /* likely */ != 0;
        return v2;
    }
    if (v1 != 0) {
        return 0xffffffff;
    }
    v7 = this->f0x6d_8;
    if (v7 == 0) {
        return 0xffffffff;
    }
    v8 = (void *)this + ((uint64_t)v7 << 2);
    v9 = (void *)VCALL(v8, 2)(v8) /* likely */;
    v10 = -1 - (int32_t)-(int32_t)((uint8_t)VCALL(v9, 31)(v9) /* likely */ != 0);
    return v10;
}
