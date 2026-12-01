/* sub_14099cac0 @ 0x14099cac0
 * 311 bytes, 6 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099cafb sub_14040a3c0
 *   0x14099cb08 sub_140983fa0
 *   0x14099cb18 (indirect)
 *   0x14099cbcf sub_140978f20
 *   0x14099cbe3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14099cac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099cac0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099cac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099cac0_0) == 224, "");

struct s_14040a3c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14099cac0 sub_14099cac0 (311 bytes)
// likely: that there is no result (heuristic)
void sub_14099cac0(struct s_14099cac0_0 *a1, struct s_14040a3c0_0 *a2)
{
    void *v1;
    float v2, v3, v4;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_68[48];

    v1 = (void *)a1->f0xd8_64;
    if (v1 != NULL) {
        sub_14040a3c0(a2, 1e-8f);
        sub_140983fa0(&local_98, a2);
        VCALL(v1, 9)(v1, local_68) /* likely */;
        v2 = as_f32(local_94);
        v3 = as_f32(local_98);
        v4 = as_f32(local_90);
        if (v2 * as_f32(local_84) * as_f32(local_80) + v3 * as_f32(local_88) * as_f32(local_78) + v4 * as_f32(local_8c) * as_f32(local_7c) - v4 * as_f32(local_88) * as_f32(local_80) - v2 * as_f32(local_8c) * as_f32(local_78) - v3 * as_f32(local_84) * as_f32(local_7c) > 0.0001f) {
            if ((uint32_t)sub_140978f20(&local_98, local_68, 0.0001f) == 0) {
                VCALL(v1, 13)(v1, &local_98, 0.0001f) /* likely */;
            }
        }
    }
    return;
}
