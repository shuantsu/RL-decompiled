/* sub_1400caed0 @ 0x1400caed0
 * 325 bytes, 3 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cb020, unwind sub_1400cb060, unwind sub_1400cb1e0
 * calls:
 *   0x1400caef4 sub_1400857c0
 *   0x1400caf9c sub_1400ce090
 *   0x1400cafa9 sub_14038f5c0
 *   0x1400cafe7 (indirect)
 *   0x1400cb006 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420017a3 "TruncatedDigestSize"
 *   0x1420017b7 "HashVerificationFilterFlags"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x141fff5f0 g_141fff5f0 stored
 * interface:
 *   signature: i64@rax sub_1400caed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400caed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[15];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400caed0_0) == 184, "");

struct class_141fff5f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64, f0x20_32 */

// 0x1400caed0 sub_1400caed0 (325 bytes)
// likely: the result (heuristic)
uint64_t sub_1400caed0(struct s_1400caed0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1;
    struct class_141fff5f0 *v2;
    uint32_t v3;
    void *v4;
    struct class_141fff5f0 *v5;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_34 = a4;
    sub_1400857c0(a1, 0);
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_64 = 0xffffffffffffffff;
    a1->f0x48_8 = 0;
    a1->f0x58_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)a1 = 0x142000c30;
    *(uint64_u *)((void *)a1 + 8) = 0x142000e20;
    a1->f0x90_64 = (uint64_t)a2;
    a1->f0xa0_8 = 0;
    a1->f0x98_64 = 0;
    a1->f0xb0_64 = 0xffffffffffffffff;
    local_30 = (uint64_t)a1;
    *(uint128_u *)((void *)a1 + 184) = 0;
    sub_1400ce090(&local_50, "HashVerificationFilterFlags", &local_34, 1);
    v1 = local_40;
    v2 = (struct class_141fff5f0 *)sub_14038f5c0(40) /* likely */;
    v3 = a5;
    v2->f0x8_64 = (uint64_t)"TruncatedDigestSize";
    v2->f0x10_8 = v1;
    v2->f0x11_8 = 0;
    v2->vt = (void *)&g_141fff5f0;
    v2->f0x20_32 = v3;
    v2->f0x18_64 = local_48;
    local_48 = (uint64_t)v2;
    v4 = (void *)local_30;
    VCALL(v4, 8)(v4, &local_50) /* likely */;
    local_50 = (uint64_t)&g_141ffeec8;
    v5 = (struct class_141fff5f0 *)local_48;
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1) /* likely */;
    }
    return local_30;
}
