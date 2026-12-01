/* class_141e34820::vf118 @ 0x140da14e0
 * name: class_141e34820::vf118 (vtable); C name class_141e34820__vf118
 * 345 bytes, 28 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da14e9 class_141b7eaa0::vf118
 *   0x140da1580 (indirect)
 *   0x140da15a3 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140da15eb sub_1402d7bd0
 *   0x140da1616 sub_140324c10
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425101c0 g_1425101c0 read|write 8
 *   0x1425101c8 g_1425101c8 read|write 4
 *   0x1425101cc g_1425101cc read|write 4
 * class: class_141e34820 (slot 118, overrides class_141b7eaa0::vf118) [likely]
 * vtable slots:
 *   slot 118 of 0x141e34820 vtable_141e34820 [code]
 * interface:
 *   signature: void class_141e34820__vf118(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e34820; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_64, f0x2b0_32, f0x2bc_32, f0x2c0_32, f0x2c4_32 */

struct s_140da14e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da14e0_32) == 1888, "");

// 0x140da14e0 class_141e34820__vf118 (345 bytes)
// likely: that there is no result (heuristic)
void class_141e34820__vf118(struct class_141e34820 *this)
{
    float v1;
    bool v2;
    uint32_t v3, v4;
    struct s_140da14e0_32 *v5;
    void *v6, *v9, *v10;
    uint64_t v7, v15;
    int32_t v8, v11, v12, v13, v14;

    class_141b7eaa0__vf118((struct class_141b7eaa0 *)this);
    v1 = this->f0x2bc_f32;
    v2 = v1 > 0.0f;
    if (!v2 && !(1.0f > this->f0x2c0_f32)) {
        return;
    }
    if (this->f0x2c4_32 == 0) {
        v3 = this->f0x2b0_32;
        if ((int32_t)(v3 == 0 ? 0 : v3 - 1) < 1) {
            return;
        }
    }
    if (v2 || 1.0f > this->f0x2c0_f32) {
        if (this->f0x2c4_32 == 0) {
            v4 = this->f0x2b0_32;
            if ((int32_t)(v4 == 0 ? 0 : v4 - 1) < 1) goto L_b15;
        }
        v5 = *(ptr_u *)&g_1424fb810;
        if (v5 != NULL) {
            v6 = (void *)v5->f0x758_64;
            if (v6 != NULL) {
                if (VCALL(v6, 86)(v6, v1, 0.0) /* likely */ != 0) {
                    if (this->f0x2b0_32 == 0) {
                        v7 = (uint64_t)&g_141a682c0;
                    } else {
                        v7 = this->f0x2a8_64;
                    }
                    this->f0x2c4_32 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v7);
                }
            }
        }
    }
L_b15:
    v8 = *(uint32_u *)&g_1425101c8;
    v9 = *(ptr_u *)&g_1425101c0;
    if (v8 >= 1) {
        v10 = v9;
        v11 = 0;
        do {
            if (*(uint64_u *)v10 == (uint64_t)this) {
                return;
            }
            v12 = v11 + 1;
            v10 = v10 + 8;
            v11 = v12;
        } while (v11 < v8);
    }
    v13 = *(uint32_u *)&g_1425101cc;
    v14 = v8 + 1;
    *(uint32_u *)&g_1425101c8 = v14;
    if (v14 > v13) {
        v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
        v9 = *(ptr_u *)&g_1425101c0;
        *(uint32_u *)&g_1425101cc = v15;
        if (v9 != NULL || (int32_t)v15 >= 1) {
            v9 = (void *)sub_140324c10(v9, (uint32_t)(v15 << 3), 8) /* likely */;
            *(ptr_u *)&g_1425101c0 = v9;
        }
    }
    *(ptr_u *)(v9 + ((int64_t)v8 << 3)) = this;
    return;
}
