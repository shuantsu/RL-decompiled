/* ecx_priv_encode @ 0x14125e4e0
 * name: ecx_priv_encode (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ecx_meth.c:108-125
 * name from strings (likely, unique): "ecx_priv_encode" in crypto\ec\ecx_meth.c:108-125
 * 405 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e4eb __chkstk
 *   0x14125e56a sub_1411f1000
 *   0x14125e576 sub_1411f1920
 *   0x14125e58e sub_1411f1a40
 *   0x14125e59f sub_1411f1b40
 *   0x14125e5bf sub_1411f2270
 *   0x14125e5ea sub_141283160
 *   0x14125e606 sub_1411e1820
 *   0x14125e60b sub_1411f1920
 *   0x14125e639 sub_1411f1920
 *   0x14125e651 sub_1411f1a40
 *   0x14125e660 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f904b0 "crypto\\ec\\ecx_meth.c"
 *   0x141f904c8 "ecx_priv_encode"
 * interface:
 *   signature: i32@rax ecx_priv_encode(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141283160_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125e4e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14125e4e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e4e0_1) == 40, "");

struct s_141283160_0; /* likely: accessed elsewhere (types.h) */

struct s_14125e4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e4e0_32) == 88, "");

// 0x14125e4e0 ecx_priv_encode (405 bytes)
// likely: the result (heuristic)
int32_t ecx_priv_encode(struct s_141283160_0 *a1, struct s_14125e4e0_1 *a2)
{
    struct s_14125e4e0_32 *v1;
    uint64_t v2, v6, v7, v8;
    void *v3, *v9;
    uint32_t v4;
    int32_t v5;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = (struct s_14125e4e0_32 *)a2->f0x20_64;
    shadow_1 = 0;
    if (v1 != NULL) {
        v2 = v1->f0x50_64;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            local_20 = v2;
            v4 = *(uint32_u *)v3;
            if (v4 == 1034 || v4 == 1087) {
                local_28 = 32;
            } else {
                local_28 = (uint32_t)(v4 != 1035) + 56;
            }
            local_18 = 0;
            v5 = (uint32_t)sub_1411f1000(&local_28, &shadow_1);
            if (v5 > -1) {
                v6 = sub_1411f2270(*(uint32_u *)a2->f0x8_64);
                v7 = sub_141283160(a1, v6, 0, 0xffffffff, 0, shadow_1, v5);
                if ((uint32_t)v7 != 0) {
                    return 1;
                }
                sub_1411e1820(shadow_1, (int64_t)v5, "crypto\\ec\\ecx_meth.c", (uint32_t)(v7 + 124)) /* likely */;
                sub_1411f1920();
                v8 = 125;
                v9 = (void *)"ecx_priv_encode";
            } else {
                sub_1411f1920();
                v8 = 118;
                v9 = (void *)"ecx_priv_encode";
            }
            sub_1411f1a40("crypto\\ec\\ecx_meth.c", v8, v9);
            sub_1411f1b40(16, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecx_meth.c", 108, "ecx_priv_encode");
    sub_1411f1b40(16, 123, 0) /* likely */;
    return 0;
}
