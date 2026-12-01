/* sub_1411d3b80 @ 0x1411d3b80
 * 301 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d3b8c __chkstk
 *   0x1411d3bcf sub_1411d48d0
 *   0x1411d3bf5 sub_14119e4c0
 *   0x1411d3c6b tls1_PRF
 *   0x1411d3c84 sub_14000b700
 *   0x1411d3c9a __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411d3b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d3b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411d3b80_32 * */
    uint8_t _pad_0x2e8[1576];
    uint64_t f0x910_64; /* struct s_1411d3b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3b80_0) == 2328, "");

struct s_1411d3b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3b80_32) == 32, "");

struct s_1411d3b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3b80_33) == 16, "");

// 0x1411d3b80 sub_1411d3b80 (301 bytes)
// likely: the result (heuristic)
int32_t sub_1411d3b80(struct s_1411d3b80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_1411d3b80_33 *v2;
    uint64_t local_88;
    uint8_t local_78[64];

    __chkstk();
    v1 = (*(uint32_u *)(a1->f0x2e0_64 + 28) & 0x200) == 0 ? (uint32_t)12 : 32;
    if ((uint32_t)sub_1411d48d0(a1, 0) != 0) {
        if ((uint32_t)sub_14119e4c0(a1, local_78, 64, &local_88) != 0) {
            v2 = (struct s_1411d3b80_33 *)a1->f0x910_64;
            if ((uint32_t)tls1_PRF(a1, a2, a3, local_78, local_88, 0, 0, 0, 0, 0, 0, (void *)v2 + 80, v2->f0x8_64, a4, v1, 1) != 0) {
                sub_14000b700(local_78, local_88);
                return v1;
            }
        }
    }
    return 0;
}
