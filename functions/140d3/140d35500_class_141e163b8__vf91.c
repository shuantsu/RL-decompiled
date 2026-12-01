/* class_141e163b8::vf91 @ 0x140d35500
 * name: class_141e163b8::vf91 (vtable); C name class_141e163b8__vf91
 * 200 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3553e sub_14030ad50
 *   0x140d35551 sub_140324820
 *   0x140d3558f sub_140324c10
 *   0x140d355aa sub_140d35350
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e163b8 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: void class_141e163b8__vf91(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e163b8; /* likely: a class, its layout is in types.h; fields used here: f0x398_64, f0x900_64, f0x908_32, f0x90c_32 */

struct s_140d35350_0; /* likely: accessed elsewhere (types.h) */

// 0x140d35500 class_141e163b8__vf91 (200 bytes)
// likely: that there is no result (heuristic)
void class_141e163b8__vf91(struct class_141e163b8 *this)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7;
    void *v5;
    struct s_140d35350_0 *v8;

    v1 = this->f0x908_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x900_64 + v2;
            sub_14030ad50(v4 + 88);
            *(uint64_u *)(v4 + 64) = 0;
            v5 = (void *)(v4 + 56);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 120;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0x908_32 = 0;
    if (this->f0x90c_32 != 0) {
        this->f0x90c_32 = 0;
        v7 = this->f0x900_64;
        if (v7 != 0) {
            this->f0x900_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = (struct s_140d35350_0 *)this->f0x398_64;
    if (v8 != NULL) {
        sub_140d35350(v8);
    }
    return;
}
