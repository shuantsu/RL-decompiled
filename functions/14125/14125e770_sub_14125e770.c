/* sub_14125e770 @ 0x14125e770
 * source (likely, from 1 reporter call): crypto\ec\ecx_meth.c:235
 * 325 bytes, 16 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e780 __chkstk
 *   0x14125e7fd sub_1411edb30
 *   0x14125e875 ossl_ecx_key_op
 *   0x14125e88b sub_1411f9cb0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f904b0 "crypto\\ec\\ecx_meth.c"
 * interface:
 *   signature: i32@rax sub_14125e770(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125e770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e770_0) == 40, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125e770 sub_14125e770 (325 bytes)
// likely: the result (heuristic)
int32_t sub_14125e770(struct s_14125e770_0 *a1, uint32_t a2, int64_t a3, void *a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5;
    struct s_1402790a0_0 *v6;

    __chkstk();
    if (a2 != 9) {
        if (a2 != 10) {
            return 0xfffffffe;
        }
        v1 = a1->f0x20_64;
        if (v1 == 0) {
            return 0;
        }
        v2 = *(uint32_u *)a1->f0x8_64;
        if (v2 == 1034 || v2 == 1087) {
            v3 = 32;
        } else {
            v3 = (uint64_t)(v2 != 1035) + 56;
        }
        v4 = sub_1411edb30(v1 + 20, v3, "crypto\\ec\\ecx_meth.c", 235) /* likely */;
        *(uint64_u *)a4 = v4;
        if (v4 == 0) {
            return 0;
        }
        v5 = *(uint32_u *)a1->f0x8_64;
        if (v5 == 1034 || v5 == 1087) {
            return 32;
        }
        return (uint32_t)(v5 != 1035) + 56;
    }
    v6 = (struct s_1402790a0_0 *)ossl_ecx_key_op(0, a4, a3, *(uint32_u *)a1->f0x8_64, 0, 0, 0);
    if (v6 != NULL) {
        sub_1411f9cb0(a1, *(uint32_u *)a1->f0x8_64, v6);
        return 1;
    }
    return 0;
}
