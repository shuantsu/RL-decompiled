/* sub_1417afef0 @ 0x1417afef0
 * 292 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417afffa sub_1417b9010
 *   0x1417b0006 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1417afef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417afef0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417afef0_0) == 60, "");

struct s_1417b9010_1; /* likely: accessed elsewhere (types.h) */

struct s_141788780_2; /* likely: accessed elsewhere (types.h) */

// 0x1417afef0 sub_1417afef0 (292 bytes)
// likely: that there is no result (heuristic)
void sub_1417afef0(struct s_1417afef0_0 *a1, struct s_1417b9010_1 *a2, struct s_141788780_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v2, v3;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = a1->f0x10_32;
    v2 = a5;
    v3 = a6;
    local_4c = a1->f0xc_32;
    local_44 = a1->f0x14_32;
    local_48 = v1;
    if (a1 == NULL) {
        *(uint64_u *)local_54 = 0;
        local_58 = 0;
    } else {
        v4 = a1->f0x4_32;
        local_58 = a1->f0x0_32;
        *(uint32_u *)&local_54[4] = a1->f0x8_32;
        *(uint32_u *)local_54 = v4;
    }
    if ((uint64_t)a1 == 0xffffffffffffffe8) {
        *(ptr_u *)local_40 = (void *)a1 + 24;
        *(ptr_u *)local_30 = (void *)a1 + 24;
        *(uint32_u *)local_30 = 0x3f800000;
        *(uint32_u *)local_40 = 0x3f800000;
        *(ptr_u *)local_38 = (void *)a1 + 24;
        *(ptr_u *)local_28 = (void *)a1 + 24;
        local_20 = 0x3f800000;
    } else {
        v5 = a1->f0x1c_32;
        *(uint32_u *)local_40 = a1->f0x18_32;
        *(uint32_u *)local_28 = a1->f0x20_32;
        v6 = a1->f0x28_32;
        *(uint32_u *)&local_38[4] = v5;
        v7 = a1->f0x24_32;
        *(uint32_u *)local_30 = v6;
        v8 = a1->f0x30_32;
        *(uint32_u *)&local_40[4] = v7;
        v9 = a1->f0x2c_32;
        *(uint32_u *)local_38 = v8;
        v10 = a1->f0x38_32;
        *(uint32_u *)&local_28[4] = v9;
        v11 = a1->f0x34_32;
        local_20 = v10;
        *(uint32_u *)&local_30[4] = v11;
    }
    sub_1417b9010(&local_58, a2, a3, a4, v2, v3);
    return;
}
