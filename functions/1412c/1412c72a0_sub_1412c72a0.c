/* sub_1412c72a0 @ 0x1412c72a0
 * source (likely, from 1 reporter call): crypto\ec\ec2_smpl.c:935
 * contains code of (likely; no name: none is this function's alone): ec_GF2m_simple_field_inv (crypto\ec\ec2_smpl.c:935)
 * 95 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c72a7 __chkstk
 *   0x1412c72bf sub_1412f78d0
 *   0x1412c72ca sub_1411f1920
 *   0x1412c72e2 sub_1411f1a40
 *   0x1412c72f2 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4640 "crypto\\ec\\ec2_smpl.c"
 *   0x141fc4758 "ec_GF2m_simple_field_inv"
 * interface:
 *   signature: i32@rax sub_1412c72a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f7ff0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412f7470_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c72a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141214820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c72a0_0) == 72, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c72a0 sub_1412c72a0 (95 bytes)
// likely: the result (heuristic)
int32_t sub_1412c72a0(struct s_1412c72a0_0 *a1, struct s_1412f7470_0 *a2, struct s_1412f7ff0_1 *a3, struct s_14126efa0_0 *a4)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1412f78d0(a2, a3, a1->f0x40_64, a4);
    if ((uint32_t)v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 935, "ec_GF2m_simple_field_inv");
        sub_1411f1b40((uint32_t)v1 + 16, 165, 0) /* likely */;
        v1 = (uint32_t)v1;
    }
    return v1;
}
