/* class_1420138a8::vf8 @ 0x14140b8a0
 * name: class_1420138a8::vf8 (vtable); C name class_1420138a8__vf8
 * 272 bytes, 15 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140b8ed (indirect)
 *   0x14140b927 sub_14140c9c0
 *   0x14140b93c sub_14140c370
 *   0x14140b951 sub_14140c870
 *   0x14140b966 sub_14140c6a0
 *   0x14140b97b sub_14140c140
 *   0x14140b98d sub_14135f700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420138a8 (slot 8, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 8 of 0x1420138a8 vtable_1420138a8 [code]
 * interface:
 *   signature: i8@rax class_1420138a8__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420138a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x20_64, f0x38_64, f0x40_16, f0x44_32 */

struct s_14140c140_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140b8a0 class_1420138a8__vf8 (272 bytes)
// likely: the result (heuristic)
int8_t class_1420138a8__vf8(struct class_1420138a8 *this, struct s_14140c140_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7, v8, v9;
    void *v3;
    uint8_t v5;
    struct s_14135f700_0 *v10;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint32_t local_10;

    v1 = this->f0x44_32;
    local_28 = this->f0x10_32;
    v2 = this->f0x20_64;
    local_20 = this->f0x14_32;
    v3 = (void *)this->f0x38_64;
    local_1c = this->f0x18_32;
    local_24 = v1;
    local_18 = VCALL(v3, 1)(v3, v2) /* likely */;
    local_10 = this->f0x40_16;
    if (v1 == 0) {
        v4 = sub_14140c140(&local_28, a2, a3, a4);
        v5 = v4;
    } else if (v1 == 1) {
        v6 = sub_14140c6a0(&local_28, a2, a3, a4);
        v5 = v6;
    } else if (v1 == 2) {
        v7 = sub_14140c870(&local_28, a2, a3, a4);
        v5 = v7;
    } else if (v1 == 3) {
        v8 = sub_14140c370(&local_28, a2, a3, a4);
        v5 = v8;
    } else if (v1 == 4) {
        v9 = sub_14140c9c0(&local_28, a2, a3, a4);
        v5 = v9;
    } else {
        v5 = 0;
    }
    v10 = (struct s_14135f700_0 *)local_18;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    return v5;
}
