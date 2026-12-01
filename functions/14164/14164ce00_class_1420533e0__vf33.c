/* class_1420533e0::vf33 @ 0x14164ce00
 * name: class_1420533e0::vf33 (vtable); C name class_1420533e0__vf33
 * 170 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164ce2c sub_140700b80
 *   0x14164ce48 sub_14137fae0
 *   0x14164ce56 sub_1415db2b0
 *   0x14164ce64 sub_1415dbec0
 *   0x14164ce6d sub_1415946c0
 *   0x14164ce83 sub_1415db310
 *   0x14164ce8c sub_1415943d0
 *   0x14164ce9c __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142054e18 "Can't open %s"
 * class: class_1420533e0 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf33(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164ce00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14157ac90_1 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ce00_1) == 64, "");

struct s_1415dbec0_1; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x14164ce00 class_1420533e0__vf33 (170 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf33(uint64_t a1, struct s_14164ce00_1 *a2, uint64_t a3, struct s_1415dbec0_1 *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t local_418[1024];

    if (a6 != 0) {
        sub_1415dbec0(a2->f0x30_64, a4);
        sub_1415946c0(a2->f0x30_64);
        v1 = a5;
        sub_1415db310(a2->f0x30_64, v1, v1);
        sub_1415943d0(a2->f0x30_64);
    } else {
        sub_14137fae0(local_418, 1024, "Can't open %s", *(uint64_u *)*(uint64_u *)sub_140700b80(a2->f0x38_64)) /* likely */;
        sub_1415db2b0(a2->f0x30_64, local_418);
    }
    return;
}
