/* class_14200ebc8::vf9 @ 0x1414479b0
 * name: class_14200ebc8::vf9 (vtable); C name class_14200ebc8__vf9
 * 386 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141447afa sub_14136e4d0
 *   0x141447b11 (indirect)
 *   0x141447b22 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14200ebc8 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14200ebc8 vtable_14200ebc8 [code]
 * interface:
 *   signature: void class_14200ebc8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ebc8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_32, f0x34_32 */

struct s_1414479b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414479b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414479b0_1) == 16, "");

struct s_1414479b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414479b0_32) == 8, "");

struct s_1414479b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414479b0_33) == 73, "");

// 0x1414479b0 class_14200ebc8__vf9 (386 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_14200ebc8__vf9(struct class_14200ebc8 *this, struct s_1414479b0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v7;
    uint32_t v4, v6;
    struct s_1414479b0_32 *v8, *v9;
    uint8_t local_c8[32];
    uint8_t local_a8[40];
    uint8_t local_80[24];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (uint64_t)local_80;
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
    v4 = this->f0x34_32;
    if (v4 == 1) {
        v5 = 0;
    } else if (v4 == 2) {
        v5 = 1;
    } else if (v4 == 4) {
        v5 = 2;
    } else if (v4 != 8) {
        v5 = 0;
    } else {
        v5 = 3;
    }
    v6 = this->f0x30_32;
    if (v6 == 1) {
        v7 = 0;
    } else if (v6 == 2) {
        v7 = 1;
    } else if (v6 == 4) {
        v7 = 2;
    } else if (v6 != 8) {
        v7 = 0;
    } else {
        v7 = v6 - 5;
    }
    v8 = (struct s_1414479b0_32 *)a2->f0x8_64;
    *(uint32_u *)(local_c8 + v5 * 20 + 32) = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    *(uint32_u *)(local_c8 + ((v7 + (v5 << 2)) << 2) + 96) = 0x3f800000;
    sub_14136e4d0(v8, (uint64_t)(*(uint8_t *)(this->f0x8_64 + 72) != 0) + 15, 1, 1);
    v9 = (struct s_1414479b0_32 *)a2->f0x8_64;
    VCALL(v9, 51)(v9, a3, a4, local_a8) /* likely */;
    return;
}
