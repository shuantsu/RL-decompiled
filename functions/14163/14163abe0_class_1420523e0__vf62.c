/* class_1420523e0::vf62 @ 0x14163abe0
 * name: class_1420523e0::vf62 (vtable); C name class_1420523e0__vf62
 * 428 bytes, 5 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163ac2b (indirect)
 *   0x14163ac52 (indirect)
 *   0x14163ac64 (indirect)
 *   0x14163accb sub_141360210
 *   0x14163ad65 sub_141360210
 *   0x14163ad74 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_1420523e0 (slot 62, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 62 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: i64@rax class_1420523e0__vf62(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbc0c, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7cc, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce2a0, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfee7, through class_1420107d0::vf62
 */
struct class_1420523e0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

struct s_14163abe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163abe0_32) == 32, "");

// 0x14163abe0 class_1420523e0__vf62 (428 bytes)
// likely: the result (heuristic)
void *class_1420523e0__vf62(struct class_1420523e0 *this, void *a2, void *a3)
{
    struct s_14163abe0_32 *v1, *v3;
    void *v2, *v4, *v5;
    int64_t v6, v7, v8, v9, v10, v11;
    float v12, v13;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14163abe0_32 *)this->f0xd0_64;
    *(uint128_u *)local_68 = 0;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        VCALL(v2, 6)(v2, &local_78) /* likely */;
        v3 = (struct s_14163abe0_32 *)this->f0xd0_64;
        local_48 = 0x3f800000;
        local_38 = 0x3f80000000000000;
        v4 = (void *)v3->f0x18_64;
        v5 = (void *)VCALL(v4, 9)(v4, 0.0078125) /* likely */;
        if (v5 == NULL) {
            v6 = local_74 * 20;
            *(float_u *)local_68 = (float)(int64_t)(uint64_t)(local_78 * 20);
            v7 = local_70 * 20;
            *(float_u *)&local_68[4] = (float)v6;
            v8 = local_6c * 20;
            *(float_u *)&local_68[8] = (float)v7;
            *(float_u *)&local_68[12] = (float)v8;
        } else {
            VCALL(v5, 14)(v5, &local_48) /* likely */;
            v9 = local_74 * 20;
            *(float_u *)local_58 = (float)(int64_t)(uint64_t)(local_78 * 20);
            v10 = local_70 * 20;
            *(float_u *)&local_58[4] = (float)v9;
            v11 = local_6c * 20;
            local_50 = as_u32((float)v10);
            local_4c = as_u32((float)v11);
            sub_141360210(&local_48, local_68, local_58);
        }
    }
    v12 = *(float_u *)&local_68[8] - *(float_u *)local_68;
    v13 = *(float_u *)&local_68[12] - *(float_u *)&local_68[4];
    *(uint64_u *)local_58 = 0;
    local_50 = as_u32(v12 + 0.0f);
    local_4c = as_u32(v13 + 0.0f);
    sub_141360210(a3, a2, local_58);
    return a2;
}
