/* class_1420232d0::vf13 @ 0x1415398e0
 * name: class_1420232d0::vf13 (vtable); C name class_1420232d0__vf13
 * 218 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141539917 sub_141388b20
 *   0x14153993d (indirect)
 *   0x141539962 sub_1414f5dd0
 *   0x1415399a2 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420233b0 "_global.gfx_ime_candidate_list_state"
 * class: class_1420232d0 (slot 13, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 13 of 0x1420232d0 vtable_1420232d0 [code]
 * interface:
 *   signature: i8@rax class_1420232d0__vf13(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420232d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1415398e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f5dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415398e0_32) == 32, "");

struct s_1414f5dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415398e0 class_1420232d0__vf13 (218 bytes)
// likely: the result (heuristic)
int8_t class_1420232d0__vf13(struct class_1420232d0 *this)
{
    struct s_1415398e0_32 *v1;
    struct s_1414f5dd0_0 *v2;
    void *v3, *v6;
    uint8_t v4;
    double v5;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_1415398e0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    local_28 = 0;
    local_20 = 0;
    v2 = (struct s_1414f5dd0_0 *)v1->f0x18_64;
    if ((uint8_t)sub_141388b20(v1, local_38, "_global.gfx_ime_candidate_list_state") /* likely */ == 0) {
        if (((uint8_t)(local_20 >> 6) & 1) != 0) {
            v3 = (void *)local_28;
            VCALL(v3, 2)(v3, local_38, local_18) /* likely */;
            local_28 = 0;
        }
        local_20 = 5;
        local_18 = 0;
    }
    if (sub_1414f5dd0(v2, 9999) == 0) {
        v4 = 0;
    } else {
        v5 = as_f64(local_18);
        if (f64_unordered(v5, 2.0)) {
            v4 = 0;
        } else if (f64_lessgreater(v5, 2.0)) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    if (((uint8_t)(local_20 >> 6) & 1) != 0) {
        v6 = (void *)local_28;
        VCALL(v6, 2)(v6, local_38, local_18) /* likely */;
    }
    return v4;
}
