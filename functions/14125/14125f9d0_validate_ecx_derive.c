/* validate_ecx_derive @ 0x14125f9d0
 * name: validate_ecx_derive (string, likely)
 * source (likely, from 3 reporter calls): crypto\ec\ecx_meth.c:732-742
 * name from strings (likely, unique): "validate_ecx_derive" in crypto\ec\ecx_meth.c:732-742
 * 296 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125f9db __chkstk
 *   0x14125fa0c sub_1411fc570
 *   0x14125fa1b sub_1411fc570
 *   0x14125fa33 sub_1411f1920
 *   0x14125fa4b sub_1411f1a40
 *   0x14125fa5d sub_1411f1b40
 *   0x14125fa98 sub_1411f1920
 *   0x14125fab0 sub_1411f1a40
 *   0x14125fabe sub_1411f1920
 *   0x14125fad6 sub_1411f1a40
 *   0x14125fae6 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f904b0 "crypto\\ec\\ecx_meth.c"
 *   0x141f90570 "validate_ecx_derive"
 * interface:
 *   signature: i32@rax validate_ecx_derive(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125f9d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14125f9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fc570_0 * */
    uint64_t f0x90_64; /* struct s_1411fc570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f9d0_0) == 152, "");

struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

struct s_14125f9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f9d0_32) == 88, "");

// 0x14125f9d0 validate_ecx_derive (296 bytes)
// likely: the result (heuristic)
int32_t validate_ecx_derive(struct s_14125f9d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1411fc570_0 *v2;
    struct s_14125f9d0_32 *v3;
    uint64_t v4, v5, v6;

    v1 = (void *)a5;
    __chkstk();
    v2 = (struct s_1411fc570_0 *)a1->f0x88_64;
    if (v2 != NULL) {
        if (a1->f0x90_64 != 0) {
            v3 = (struct s_14125f9d0_32 *)sub_1411fc570(v2);
            v4 = sub_1411fc570(a1->f0x90_64);
            if (v3 != NULL) {
                v5 = v3->f0x50_64;
                if (v5 != 0) {
                    if (v4 != 0) {
                        *(uint64_u *)a4 = v5;
                        *(uint64_u *)v1 = v4 + 20;
                        return 1;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecx_meth.c", 742, "validate_ecx_derive");
                    v6 = 133;
                    sub_1411f1b40(16, v6, 0) /* likely */;
                    return 0;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ecx_meth.c", 738, "validate_ecx_derive");
            v6 = 123;
            sub_1411f1b40(16, v6, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecx_meth.c", 732, "validate_ecx_derive");
    sub_1411f1b40(16, 140, 0) /* likely */;
    return 0;
}
