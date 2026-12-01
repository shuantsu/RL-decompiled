/* sub_1411d3cb0 @ 0x1411d3cb0
 * 431 bytes, 9 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d3cbc __chkstk
 *   0x1411d3d03 sub_1411d48d0
 *   0x1411d3d29 sub_14119e4c0
 *   0x1411d3d99 tls1_PRF
 *   0x1411d3db6 sub_14000b700
 *   0x1411d3dd2 __security_check_cookie
 *   0x1411d3e4b tls1_PRF
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f62948 "extended master secret"
 *   0x141f62960 "master secret"
 * interface:
 *   signature: i32@rax sub_1411d3cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d3cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_1411d3cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3cb0_0) == 2328, "");

struct s_1411d3cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint8_t f0x378_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3cb0_32) == 889, "");

// 0x1411d3cb0 sub_1411d3cb0 (431 bytes)
// likely: the result (heuristic)
int32_t sub_1411d3cb0(struct s_1411d3cb0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t local_c8;
    uint8_t local_b8[128];

    __chkstk();
    v1 = (void *)a5;
    if ((*(uint8_t *)(a1->f0x910_64 + 888) & 1) == 0) {
        if ((uint32_t)tls1_PRF(a1, "master secret", 13, (void *)a1 + 352, 32, 0, 0, (void *)a1 + 320, 32, 0, 0, a3, a4, a2, 48, 1) != 0) {
            *(uint64_u *)v1 = 48;
            return 1;
        }
    } else if ((uint32_t)sub_1411d48d0(a1, 1) != 0) {
        if ((uint32_t)sub_14119e4c0(a1, local_b8, 128, &local_c8) != 0) {
            if ((uint32_t)tls1_PRF(a1, "extended master secret", 22, local_b8, local_c8, 0, 0, 0, 0, 0, 0, a3, a4, a2, 48, 1) != 0) {
                sub_14000b700(local_b8, local_c8);
                *(uint64_u *)v1 = 48;
                return 1;
            }
        }
    }
    return 0;
}
