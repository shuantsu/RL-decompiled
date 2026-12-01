/* sub_141226ad0 @ 0x141226ad0
 * 280 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x141226ae0 __chkstk
 *   0x141226b35 sub_14126f360
 *   0x141226b51 sub_14126f3c0
 *   0x141226b59 sub_14126f0e0
 *   0x141226b6e sub_141214b70
 *   0x141226b81 sub_14126f5b0
 *   0x141226ba8 sub_14126fed0
 *   0x141226bba sub_14126efa0
 *   0x141226bc2 sub_14126f020
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x141226b12
 * interface:
 *   signature: ? sub_141226ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_141226ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141226ad0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14126f5b0_1 * */
    uint8_t _pad_0x18[120];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226ad0_0) == 152, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141226ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226ad0_32) == 408, "");

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141226ad0 sub_141226ad0 (280 bytes)
__regs_t sub_141226ad0(struct s_141226ad0_0 *a1, struct s_141214b70_0 *a2, struct s_14126fed0_1 *a3, struct s_14126efa0_0 *a4)
{
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    struct s_141226ad0_32 *v1;
    uint64_t v2, v6;
    struct s_14126efa0_0 *v3;
    struct s_141214390_0 *v4;
    uint32_t v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = rdi;
    local_8 = r12;
    local_10 = r14;
    local_18 = r15;
    __chkstk();
    v1 = (struct s_141226ad0_32 *)a1->f0x0_64;
    v2 = v1->f0x190_64;
    if (v2 != 0) {
        __indirect_jump(v2, /*rax*/ v1, /*rcx*/ a1, /*rdx*/ a2, /*r8*/ a3, /*r9*/ a4, /*r10*/ v2);
    }
    if (a1->f0x90_64 == 0) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0, /*xmm6*/ xmm6, /*xmm7*/ xmm7, /*xmm8*/ xmm8, /*xmm9*/ xmm9, /*xmm10*/ xmm10, /*xmm11*/ xmm11, /*xmm12*/ xmm12, /*xmm13*/ xmm13, /*xmm14*/ xmm14, /*xmm15*/ xmm15);
    }
    if (a4 != NULL) {
        v3 = NULL;
    } else {
        a4 = (struct s_14126efa0_0 *)sub_14126f360(/*out xmm0*/ &xmm0);
        if (a4 == NULL) {
            return __regs(/*rax*/ 0, /*xmm0*/ xmm0, /*xmm6*/ xmm6, /*xmm7*/ xmm7, /*xmm8*/ xmm8, /*xmm9*/ xmm9, /*xmm10*/ xmm10, /*xmm11*/ xmm11, /*xmm12*/ xmm12, /*xmm13*/ xmm13, /*xmm14*/ xmm14, /*xmm15*/ xmm15);
        }
        v3 = a4;
    }
    sub_14126f3c0(a4);
    v4 = (struct s_141214390_0 *)sub_14126f0e0(a4);
    if (v4 == NULL) {
        v5 = 0;
    } else if ((uint32_t)sub_141214b70(v4, 2) == 0) {
        v5 = 0;
    } else if ((uint32_t)sub_14126f5b0(v4, a1->f0x10_64, v4) == 0) {
        v5 = 0;
    } else {
        sub_14126fed0(a2, a3, v4, a1->f0x10_64, a4, a1->f0x90_64, /*out xmm15*/ &xmm15, /*out xmm14*/ &xmm14, /*out xmm13*/ &xmm13, /*out xmm12*/ &xmm12, /*out xmm11*/ &xmm11, /*out xmm10*/ &xmm10, /*out xmm9*/ &xmm9, /*out xmm8*/ &xmm8, /*out xmm7*/ &xmm7, /*out xmm6*/ &xmm6, /*out rax*/ &v6);
        v5 = (uint32_t)v6 != 0;
    }
    sub_14126efa0(a4);
    sub_14126f020(v3, /*out xmm0*/ &xmm0);
    return __regs(/*rax*/ v5, /*xmm0*/ xmm0, /*xmm6*/ xmm6, /*xmm7*/ xmm7, /*xmm8*/ xmm8, /*xmm9*/ xmm9, /*xmm10*/ xmm10, /*xmm11*/ xmm11, /*xmm12*/ xmm12, /*xmm13*/ xmm13, /*xmm14*/ xmm14, /*xmm15*/ xmm15);
}
