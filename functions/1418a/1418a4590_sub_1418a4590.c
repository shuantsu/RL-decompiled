/* sub_1418a4590 @ 0x1418a4590
 * 148 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a45cb (indirect)
 *   0x1418a460c memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418a4590(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a4590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64;
    uint64_t f0x408_64;
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint64_t f0x418_64;
    uint64_t f0x420_64; /* struct s_1418a4590_0 * */
    uint64_t f0x428_64;
    uint32_t f0x430_32;
    uint8_t _pad_0x434[4];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4590_0) == 1084, "");

// 0x1418a4590 sub_1418a4590 (148 bytes)
// likely: the result (heuristic)
struct s_1418a4590_0 *sub_1418a4590(struct s_1418a4590_0 *a1)
{
    void *v1;

    a1->f0x400_64 = 0;
    a1->f0x408_64 = 4;
    v1 = *(ptr_u *)&g_1425578d0;
    a1->f0x400_64 = VCALL(v1, 2)(v1, 32, 0) /* likely */;
    a1->f0x410_32 = 32;
    a1->f0x414_32 = 768;
    a1->f0x418_64 = 0;
    a1->f0x420_64 = (uint64_t)a1;
    a1->f0x428_64 = 0;
    a1->f0x430_32 = 0xffffffff;
    a1->f0x438_32 = 0;
    memset(a1, 0, 1024) /* likely */;
    return a1;
}
