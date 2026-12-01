/* class_142013918::vf8 @ 0x14140b700
 * name: class_142013918::vf8 (vtable); C name class_142013918__vf8
 * 406 bytes, 20 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140b77b sub_141374040
 *   0x14140b7ac (indirect)
 *   0x14140b7e4 sub_14140c9c0
 *   0x14140b7f8 sub_14140c370
 *   0x14140b80c sub_14140c870
 *   0x14140b820 sub_14140c6a0
 *   0x14140b834 sub_14140c140
 *   0x14140b845 sub_14135f700
 *   0x14140b869 (indirect)
 *   0x14140b870 class_141dfa7f0::~class_141dfa7f0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141f45ceb g_141f45ceb arg
 *   0x14200c598 g_14200c598 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142013918 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x142013918 vtable_142013918 [code]
 * interface:
 *   signature: i8@rax class_142013918__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013918; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x2c_32, f0x30_32, f0x38_64, f0x40_64, f0x58_64, f0x60_16, f0x64_32 */

struct s_14140c140_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140b700 class_142013918__vf8 (406 bytes)
// likely: the result (heuristic)
int8_t class_142013918__vf8(struct class_142013918 *this, struct s_14140c140_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v14;
    int32_t v2;
    uint64_t v3, v5, v7, v8, v9, v10;
    void *v4, *v12, *v13, *v15;
    uint8_t v6;
    struct s_14135f700_0 *v11;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30;

    v1 = this->f0x64_32;
    v2 = this->f0x40_64;
    v3 = this->f0x38_64;
    local_78 = this->f0x28_32;
    local_70 = this->f0x2c_32;
    local_6c = this->f0x30_32;
    local_58 = (uint64_t)&g_141dfa7f0;
    local_68 = 0;
    local_74 = v1;
    local_58 = (uint64_t)&g_14200c598;
    local_50 = 1;
    sub_141374040(&local_48, &g_141f45ceb);
    local_40 = v3;
    local_38 = v2;
    local_34 = 0;
    if (v3 == 0) {
        local_30 = 0;
    } else {
        local_30 = 1;
        if (v2 <= 0) {
            local_30 = 0;
        }
    }
    v4 = (void *)this->f0x58_64;
    local_68 = VCALL(v4, 1)(v4, &local_58) /* likely */;
    local_60 = this->f0x60_16;
    if (v1 == 0) {
        v5 = sub_14140c140(&local_78, a2, a3, a4);
        v6 = v5;
    } else if (v1 == 1) {
        v7 = sub_14140c6a0(&local_78, a2, a3, a4);
        v6 = v7;
    } else if (v1 == 2) {
        v8 = sub_14140c870(&local_78, a2, a3, a4);
        v6 = v8;
    } else if (v1 == 3) {
        v9 = sub_14140c370(&local_78, a2, a3, a4);
        v6 = v9;
    } else if (v1 == 4) {
        v10 = sub_14140c9c0(&local_78, a2, a3, a4);
        v6 = v10;
    } else {
        v6 = 0;
    }
    v11 = (struct s_14135f700_0 *)local_68;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    v12 = (void *)(local_48 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 == 1) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v12) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_58);
    return v6;
}
