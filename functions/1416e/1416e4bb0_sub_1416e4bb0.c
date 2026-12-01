/* sub_1416e4bb0 @ 0x1416e4bb0
 * 299 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e4bcc (indirect)
 *   0x1416e4c06 sub_1416deb00
 *   0x1416e4c1a (indirect)
 *   0x1416e4c38 (indirect)
 *   0x1416e4c4d sub_1416e4920
 *   0x1416e4c62 sub_1416e8520
 *   0x1416e4c8f sub_1416dc150
 *   0x1416e4c9b (indirect)
 *   0x1416e4ca8 (indirect)
 *   0x1416e4cb1 sub_1416e4770
 *   0x1416e4cb9 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416e4bb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e4bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3876];
    uint32_t f0xf24_32;
    uint8_t _pad_0xf28[360];
    uint64_t f0x1090_64;
    uint64_t f0x1098_64;
    uint64_t f0x10a0_64;
    uint64_t f0x10a8_64;
    uint8_t _pad_0x10b0[8];
    uint64_t f0x10b8_64;
    uint8_t _pad_0x10c0[232];
    uint64_t f0x11a8_64;
    uint8_t _pad_0x11b0[1128];
    uint32_t f0x1618_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4bb0_32) == 5660, "");

// 0x1416e4bb0 sub_1416e4bb0 (299 bytes)
// likely: the result (heuristic)
int32_t sub_1416e4bb0(void *a1)
{
    struct s_1416e4bb0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1416e4bb0_32 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 5664) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1 + 27;
    }
    v1->f0x1618_32 = 0xc0dedbad;
    v2 = (uint32_t)sub_1416deb00(__noarg, (void *)v1 + 4520);
    if (v2 != 0) {
        v3 = v2;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        return v3;
    }
    v4 = ((fn_t)*(uint64_u *)&g_1423a8750)(0x4001) /* likely */;
    v1->f0x10a8_64 = v4;
    if (v4 != 0) {
        v5 = ((fn_t)*(uint64_u *)&g_1423a8750)(256) /* likely */;
        v1->f0x1098_64 = v5;
        if (v5 == 0) {
            v3 = 27;
        } else {
            v6 = sub_1416e4920(v1);
            v1->f0x10a0_64 = 256;
            v3 = v6;
            sub_1416e8520(v1);
            v1->f0xf24_32 = v1->f0xf24_32 | 0x10;
            v1->f0x1090_64 = 0;
            v1->f0x10b8_64 = 0xffffffffffffffff;
            if ((uint32_t)v6 == 0) {
                *(ptr_u *)a1 = v1;
                return v3;
            }
        }
    } else {
        v3 = 27;
    }
    sub_1416dc150(v1->f0x11a8_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x10a8_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x1098_64) /* likely */;
    sub_1416e4770(v1);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return v3;
}
