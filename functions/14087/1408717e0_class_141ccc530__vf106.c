/* class_141ccc530::vf106 @ 0x1408717e0
 * name: class_141ccc530::vf106 (vtable); C name class_141ccc530__vf106
 * 206 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087183b sub_1403c4d50
 *   0x140871867 _wcsicmp (import)
 *   0x14087187e sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141ccc530 (slot 106, overrides class_141ccc040::vf106) [likely]
 * vtable slots:
 *   slot 106 of 0x141ccc530 vtable_141ccc530 [code]
 * interface:
 *   signature: i32@rax class_141ccc530__vf106(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf104 at 0x14089a329, through class_141ccc040::vf106
 */
struct class_141ccc530; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x140_64, f0x148_32 */

struct s_1408717e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408717e0_32) == 12, "");

// 0x1408717e0 class_141ccc530__vf106 (206 bytes)
// likely: the result (heuristic)
int32_t class_141ccc530__vf106(struct class_141ccc530 *this, int32_t a2)
{
    int32_t v1, v10;
    uint64_t v2, v5, v7, v8, v9;
    void *v3, *v6;
    struct s_1408717e0_32 *v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = this->f0x148_32 - 1;
    if (v1 < 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = (void *)this->f0x100_64;
        v4 = (struct s_1408717e0_32 *)sub_1403c4d50(this->f0x140_64 + v2 * 12, &local_18);
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        v6 = v3 + (int64_t)a2 * 72;
        if (*(uint32_u *)(v6 + 24) == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = *(uint64_u *)(v6 + 16);
        }
        v8 = _wcsicmp(v7, v5) /* likely */;
        local_10 = 0;
        v9 = local_18;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_18 = 0;
        }
        if ((uint32_t)v8 == 0) break;
        v10 = (uint32_t)v2 - 1;
        if (v10 <= -1) {
            v2 = (uint32_t)v10;
            break;
        }
        v2 = (uint32_t)v10;
    }
    return v2;
}
