/* sub_140567380 @ 0x140567380
 * 224 bytes, 3 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405673b6 sub_140547230
 *   0x1405673c7 (indirect)
 *   0x140567403 sub_14054a3c0
 *   0x140567420 sub_140324820
 *   0x140567435 sub_1402e23b0
 *   0x14056743f sub_14032bad0
 *   0x14056744f __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140567380(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140567380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567380_0) == 72, "");

struct s_140547230_1; /* likely: accessed elsewhere (types.h) */

// 0x140567380 sub_140567380 (224 bytes)
// likely: that there is no result (heuristic)
void sub_140567380(struct s_140567380_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_108;
    uint8_t local_f8[96];
    uint8_t local_98[80];
    uint64_t local_48;
    uint64_t local_40;

    sub_140547230(local_f8, a5);
    ((fn_t)a1->f0x40_64)(a4, local_f8) /* likely */;
    sub_14054a3c0(a2, a3, a1, a1->f0x18_64, a1->f0x20_64, ((a4 & 0xf) << 3) | (a1->f0x28_32 & 7) | (local_108 & 0xffffff80), local_f8);
    local_40 = 0;
    v1 = local_48;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_48 = 0;
    }
    sub_1402e23b0(local_98);
    sub_14032bad0(local_f8);
    return;
}
