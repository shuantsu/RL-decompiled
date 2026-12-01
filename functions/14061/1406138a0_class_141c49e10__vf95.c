/* class_141c49e10::vf95 @ 0x1406138a0
 * name: class_141c49e10::vf95 (vtable); C name class_141c49e10__vf95
 * 288 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406138fd sub_1402d7bd0
 *   0x140613919 sub_140324c10
 *   0x140613934 memcpy (import)
 *   0x140613951 memmove (import)
 *   0x14061396e sub_1402d7bd0
 *   0x140613999 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c49e10 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: void class_141c49e10__vf95(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49e10; /* likely: a class, its layout is in types.h; fields used here: f0x4b8_64, f0x4c0_32, f0x4c4_32, f0x4cc_32 */

struct s_1406138a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406138a0_1) == 16, "");

// 0x1406138a0 class_141c49e10__vf95 (288 bytes)
// likely: that there is no result (heuristic)
void class_141c49e10__vf95(struct class_141c49e10 *this, struct s_1406138a0_1 *a2, uint64_t a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v11;
    uint64_t v8, v10, v12;
    uint32_t v9;

    v1 = this->f0x4cc_32;
    if (v1 >= 1) {
        a3 = v1 <= (int32_t)a3 ? (uint32_t)v1 : (uint32_t)a3;
    }
    v2 = a2->f0x8_32;
    v3 = (uint32_t)((uint64_t)(int32_t)this->f0x4c0_32 >> 1);
    v4 = ((int32_t)a3 <= v3 ? (uint32_t)a3 : (uint32_t)v3) << 1;
    v5 = v2 + v4;
    a2->f0x8_32 = v5;
    v6 = a2->f0xc_32;
    if (v5 > v6) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 1);
        a2->f0xc_32 = v7;
        v8 = a2->f0x0_64;
        if (v8 != 0 || v7 >= 1) {
            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
        }
    }
    memcpy(v2 + a2->f0x0_64, this->f0x4b8_64, (int64_t)v4) /* likely */;
    v9 = this->f0x4c0_32;
    if (v9 != (uint32_t)v4) {
        v10 = this->f0x4b8_64;
        memmove(v10, v10 + v4, (int64_t)(int32_t)(v9 - v4)) /* likely */;
    }
    this->f0x4c0_32 = this->f0x4c0_32 - v4;
    v11 = (uint32_t)sub_1402d7bd0(this->f0x4c0_32, this->f0x4c4_32, 1);
    if ((uint32_t)v11 != this->f0x4c4_32) {
        this->f0x4c4_32 = v11;
        v12 = this->f0x4b8_64;
        if (v12 != 0 || v11 >= 1) {
            this->f0x4b8_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
        }
    }
    return;
}
