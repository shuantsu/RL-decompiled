/* sub_14134e3b0 @ 0x14134e3b0
 * 228 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134e3e0 sub_1419b6040
 *   0x14134e3f6 sub_14134e4a0
 *   0x14134e407 sub_141350000
 *   0x14134e433 sub_1419b6040
 *   0x14134e44b sub_14134ff10
 *   0x14134e45d CoTaskMemFree (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e48758 (slot 4, introduced)
 * class: class_141e48758 (slot 5, introduced)
 * vtable slots:
 *   slot 4 of 0x141e48758 vtable_141e48758 [code]
 *   slot 5 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: i64@rax sub_14134e3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h */

struct s_14134e4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14134ff10_1; /* likely: accessed elsewhere (types.h) */

// 0x14134e3b0 sub_14134e3b0 (228 bytes)
// likely: the result (heuristic)
uint64_t sub_14134e3b0(struct class_141e48758 *this, struct s_14134ff10_1 *a2, struct s_14134e4a0_0 *a3, void *a4)
{
    int32_t v1, v4;
    uint32_t v2, v3;
    uint64_t v5;

    v1 = (uint32_t)this->vt->vf13(this, a2, 0) /* likely */;
    if (v1 <= -1) {
        return 0x80070057;
    }
    if ((uint32_t)sub_14134e4a0(a3) == 0) {
        return 0x80070057;
    }
    if (a4 == NULL) {
        v2 = v1;
        v3 = 0;
    } else {
        a3 = (struct s_14134e4a0_0 *)sub_141350000(a3);
        v2 = a3 != NULL ? (uint32_t)0 : 0x8007000e;
        v3 = 1;
    }
    if ((int32_t)v2 >= 0) {
        v4 = (uint32_t)this->vt->vf13(this, a3, v3) /* likely */;
        if (v4 < 0) {
            v2 = v4;
        } else {
            v5 = sub_14134ff10(this, a2, a3, v3);
            v2 = v5;
            if ((int32_t)v5 >= 0) {
                if (v3 == 0) {
                    return v5;
                }
                CoTaskMemFree(a3) /* likely */;
                return v2;
            }
        }
    }
    if (v3 == 0 || a3 == NULL) {
        return v2;
    }
    if (v2 != 0x88970001) {
        CoTaskMemFree(a3) /* likely */;
        return v2;
    }
    *(ptr_u *)a4 = a3;
    return v2;
}
