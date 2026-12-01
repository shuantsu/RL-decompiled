/* ecx_pub_encode @ 0x14125e1e0
 * name: ecx_pub_encode (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ecx_meth.c:37-50
 * name from strings (likely, unique): "ecx_pub_encode" in crypto\ec\ecx_meth.c:37-50
 * 399 bytes, 16 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e1eb __chkstk
 *   0x14125e202 sub_1411f1920
 *   0x14125e21a sub_1411f1a40
 *   0x14125e229 sub_1411f1b40
 *   0x14125e284 sub_1411edb30
 *   0x14125e291 sub_1411f1920
 *   0x14125e2a7 sub_1411f1a40
 *   0x14125e2b7 sub_1411f1b40
 *   0x14125e2ec sub_1411f2270
 *   0x14125e307 sub_1411e67d0
 *   0x14125e31e sub_1411e1720
 *   0x14125e323 sub_1411f1920
 *   0x14125e33b sub_1411f1a40
 *   0x14125e34c sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f904a0 "ecx_pub_encode"
 *   0x141f904b0 "crypto\\ec\\ecx_meth.c"
 * interface:
 *   signature: i32@rax ecx_pub_encode(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e67d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125e1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e1e0_1) == 40, "");

struct s_1411e67d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125e1e0 ecx_pub_encode (399 bytes)
// likely: the result (heuristic)
int32_t ecx_pub_encode(struct s_1411e67d0_0 *a1, struct s_14125e1e0_1 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v6, v7;

    __chkstk();
    v1 = a2->f0x20_64;
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecx_meth.c", 37, "ecx_pub_encode");
        sub_1411f1b40(16, 116, 0) /* likely */;
        return 0;
    }
    v2 = *(uint32_u *)a2->f0x8_64;
    if (v2 == 1034 || v2 == 1087) {
        v3 = 32;
    } else {
        v3 = (uint64_t)(v2 != 1035) + 56;
    }
    v4 = sub_1411edb30(v1 + 20, v3, "crypto\\ec\\ecx_meth.c", 41) /* likely */;
    if (v4 != 0) {
        v5 = *(uint32_u *)a2->f0x8_64;
        if (v5 == 1034 || v5 == 1087) {
            v6 = 32;
        } else {
            v6 = (uint32_t)(v5 != 1035) + 56;
        }
        if ((uint32_t)sub_1411e67d0(a1, sub_1411f2270(v5), 0xffffffff, 0, v4, v6) != 0) {
            v7 = 1;
        } else {
            sub_1411e1720();
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ecx_meth.c", 50, "ecx_pub_encode");
            sub_1411f1b40(16, 0xc0100, 0) /* likely */;
            v7 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecx_meth.c", (uint32_t)(v4 + 43), "ecx_pub_encode");
        sub_1411f1b40((uint32_t)(v4 + 16), 0xc0100, 0) /* likely */;
        v7 = 0;
    }
    return v7;
}
