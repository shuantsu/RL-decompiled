/* class_1420561b0::vf13 @ 0x1416882f0
 * name: class_1420561b0::vf13 (vtable); C name class_1420561b0__vf13
 * 168 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168831d sub_141388b20
 *   0x141688343 (indirect)
 *   0x141688382 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420233b0 "_global.gfx_ime_candidate_list_state"
 * class: class_1420561b0 (slot 13, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 13 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: i8@rax class_1420561b0__vf13(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141388b20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416882f0 class_1420561b0__vf13 (168 bytes)
// likely: the result (heuristic)
int8_t class_1420561b0__vf13(struct class_1420561b0 *this)
{
    struct s_141388b20_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint16_t v4;
    void *v5, *v6;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_141388b20_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    local_28 = 0;
    local_20 = 0;
    v2 = sub_141388b20(v1, local_38, "_global.gfx_ime_candidate_list_state") /* likely */;
    v3 = local_20;
    if ((uint8_t)v2 != 0) {
        v4 = v3;
        v5 = (void *)local_28;
    } else {
        if (((uint8_t)(v3 >> 6) & 1) == 0) {
            v5 = (void *)local_28;
        } else {
            v6 = (void *)local_28;
            VCALL(v6, 2)(v6, local_38, local_18) /* likely */;
            local_28 = 0;
            v5 = NULL;
        }
        local_18 = 0;
        local_20 = 5;
        v4 = 5;
    }
    if (((uint8_t)(v4 >> 6) & 1) != 0) {
        VCALL(v5, 2)(v5, local_38, local_18) /* likely */;
    }
    return 1;
}
