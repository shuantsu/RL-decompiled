/* class_14200eef0::vf9 @ 0x141447be0
 * name: class_14200eef0::vf9 (vtable); C name class_14200eef0__vf9
 * 361 bytes, 3 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141447d2a (indirect)
 *   0x141447d3b __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_14200eef0 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14200eef0 vtable_14200eef0 [code]
 * interface:
 *   signature: void class_14200eef0__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200eef0; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

struct s_141447be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447be0_1) == 16, "");

// 0x141447be0 class_14200eef0__vf9 (361 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_14200eef0__vf9(struct class_14200eef0 *this, struct s_141447be0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;
    float v5, v6, v7, v9, v10;
    int64_t v8;
    uint8_t local_98[20];
    uint32_t local_84;
    uint32_t local_70;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_44;
    uint32_t local_30;
    uint32_t local_1c;

    v1 = (uint64_t)&local_70;
    v2 = 2;
    do {
        v3 = v1 - 40;
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v1 - 32) = 0;
        *(uint64_u *)(v1 - 24) = 0;
        *(uint64_u *)(v1 - 16) = 0;
        *(uint64_u *)(v1 - 8) = 0;
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        *(uint64_u *)(v1 + 16) = 0;
        *(uint32_u *)v3 = 0x3f800000;
        *(uint32_u *)(v1 - 20) = 0x3f800000;
        *(uint32_u *)v1 = 0x3f800000;
        *(uint32_u *)(v1 + 20) = 0x3f800000;
        v1 = v1 + 64;
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = (void *)a2->f0x8_64;
    v5 = (float)(int64_t)(uint64_t)(this->f0x30_32 < 256 ? this->f0x30_32 : 256) * 0.00390625f;
    v6 = (float)(int64_t)(uint64_t)(this->f0x34_32 < 256 ? this->f0x34_32 : 256) * 0.00390625f;
    v7 = (float)(int64_t)(uint64_t)(this->f0x38_32 < 256 ? this->f0x38_32 : 256);
    v8 = this->f0x3c_32 < 256 ? this->f0x3c_32 : 256;
    local_58 = as_u32(v5);
    v9 = v7 * 0.00390625f;
    v10 = (float)v8 * 0.00390625f;
    local_44 = as_u32(v6);
    local_30 = as_u32(v9);
    local_1c = as_u32(v10);
    local_84 = as_u32(1.0f - v6);
    local_70 = as_u32(1.0f - v9);
    local_5c = as_u32(1.0f - v10);
    VCALL(v4, 52)(v4, a3, a4, local_98, 1.0f - v5) /* likely */;
    return;
}
