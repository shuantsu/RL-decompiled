/* class_141b79590::vf2 @ 0x1403d6180
 * name: class_141b79590::vf2 (vtable); C name class_141b79590__vf2
 * 196 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d61d0 sub_140324c10
 *   0x1403d61fb memcpy (import)
 *   0x1403d6219 sub_1403d7010
 *   0x1403d622e sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b79590 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141b79590 vtable_141b79590 [code]
 * interface:
 *   signature: void class_141b79590__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b79590; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd8_64, f0xe0_64 */

struct s_1403cb190_1; /* likely: accessed elsewhere (types.h) */

// 0x1403d6180 class_141b79590__vf2 (196 bytes)
// likely: that there is no result (heuristic)
void class_141b79590__vf2(struct class_141b79590 *this)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)this->f0xd8_64;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((void *)&local_18 != this) {
        v2 = this->f0xc8_32;
        *(uint32_u *)local_10 = 0;
        if (v2 >= 1) {
            *(uint32_u *)&local_10[4] = v2;
            v3 = sub_140324c10(0, (uint32_t)(v2 << 3), 8) /* likely */;
            local_18 = v3;
            v4 = this->f0xc0_64;
            memcpy(v3, (v4 == 0 ? (uint64_t)this : 0) | v4, (int64_t)(int32_t)this->f0xc8_32 << 3) /* likely */;
            *(uint32_u *)local_10 = this->f0xc8_32;
        }
    }
    sub_1403d7010(v1, this->f0xe0_64, &local_18);
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
