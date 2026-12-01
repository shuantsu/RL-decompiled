/* sub_1410d6d30 @ 0x1410d6d30
 * 193 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d6d75 (indirect)
 *   0x1410d6d9f (indirect)
 *   0x1410d6dbc sub_1410d57c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3f190 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3f148 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410d6d30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x28_64, f0x6c_8, f0xbc_32 */

struct s_1410d6d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d6d30_32) == 12, "");

// 0x1410d6d30 sub_1410d6d30 (193 bytes)
// likely: the result (heuristic)
int32_t sub_1410d6d30(struct class_141f3f148 *this, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v6;
    void *v3, *v5, *v7;
    struct s_1410d6d30_32 *v4;

    v1 = a2;
    if (this->f0x6c_8 == 0 || (uint8_t)a2 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (struct s_1410d6d30_32 *)VCALL(v3, 1)(v3, 16, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkFlanger\\AkFlangerFX.cpp", 133) /* likely */;
        if (v4 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_32 = 0;
            v5 = (void *)this->f0x28_64;
            v6 = this->f0xbc_32;
            this->f0x10_64 = (uint64_t)v4;
            v7 = (void *)VCALL(v5, 1)(v5) /* likely */;
            return sub_1410d57c0(v4, this->f0x20_64, v7, v1, v6, (void *)this + 64);
        }
        this->f0x10_64 = (uint64_t)v4;
        v2 = 52;
    }
    return v2;
}
