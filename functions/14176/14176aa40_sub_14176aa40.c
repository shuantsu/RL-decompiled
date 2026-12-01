/* sub_14176aa40 @ 0x14176aa40
 * 332 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176aa72 sub_141769050
 *   0x14176aa82 sub_14176a440
 *   0x14176aa90 _fpclass (import)
 *   0x14176aab0 _fpclass (import)
 *   0x14176aac6 _fpclass (import)
 *   0x14176aadc _fpclass (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14176aa40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176aa40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176aa40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176aa40_0) == 16, "");

// 0x14176aa40 sub_14176aa40 (332 bytes)
// likely: the result (heuristic)
int32_t sub_14176aa40(struct s_14176aa40_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    float v2, v3;
    uint32_t v4, v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 == 0 || a3 == NULL) {
        return 0;
    }
    sub_141769050(&local_28, a2, a3);
    sub_14176a440(&local_38, a3, a2);
    v1 = _fpclass(v_fconvert32to64x2((uint64_t)local_38)) /* likely */;
    v2 = as_f32(local_1c);
    if (((uint32_t)v1 & 0x207) == 0) {
        if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)local_34)) /* likely */ & 0x207) == 0) {
            if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)local_30)) /* likely */ & 0x207) == 0) {
                if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)local_2c)) /* likely */ & 0x207) == 0) {
                    v3 = as_f32(local_2c);
                    if (!(v3 > v2) && v3 >= 0.0f) {
                        v4 = local_34;
                        a1->f0x0_32 = local_38;
                        a1->f0x8_32 = local_30;
                        a1->f0x4_32 = v4;
                        a1->f0xc_f32 = v3;
                        return 2;
                    }
                }
            }
        }
    }
    v5 = local_24;
    a1->f0x0_32 = local_28;
    a1->f0x8_32 = local_20;
    a1->f0x4_32 = v5;
    a1->f0xc_f32 = v2;
    return 1;
}
