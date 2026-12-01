/* alg_module_init @ 0x1412b7d30
 * name: alg_module_init (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\evp_cnf.c:51-61
 * name from strings (likely, unique): "alg_module_init" in crypto\evp\evp_cnf.c:51-61
 * 487 bytes, 15 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b7d39 __chkstk
 *   0x1412b7d44 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412b7d4f sub_141257fe0
 *   0x1412b7d5c sub_1411f1920
 *   0x1412b7d72 sub_1411f1a40
 *   0x1412b7d82 sub_1411f1b40
 *   0x1412b7da5 sub_1411ec540
 *   0x1412b7db7 sub_1411ec790
 *   0x1412b7dcd strcmp (import)
 *   0x1412b7dde sub_1411e9f90
 *   0x1412b7df7 sub_1403cd120
 *   0x1412b7e04 evp_default_properties_merge
 *   0x1412b7e0d sub_1411f1920
 *   0x1412b7e25 sub_1411f1a40
 *   0x1412b7e36 sub_1411f1b40
 *   0x1412b7e49 strcmp (import)
 *   0x1412b7e55 sub_1403cd120
 *   0x1412b7e67 sub_14124b780
 *   0x1412b7e75 sub_1411ec540
 *   0x1412b7e9e sub_1411f1920
 *   0x1412b7eb6 sub_1411f1a40
 *   0x1412b7ec7 sub_1411f1b40
 *   0x1412b7ed0 sub_1411f1920
 *   0x1412b7ee8 sub_1411f1a40
 *   0x1412b7f0b sub_1411f1b40
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81fd0 "name=%s, value=%s"
 *   0x141fc2da0 "alg_module_init"
 *   0x141fc2db0 "crypto\\evp\\evp_cnf.c"
 *   0x141fc2dc8 "fips_mode"
 *   0x141fc2dd8 "default_properties"
 * interface:
 *   signature: i32@rax alg_module_init(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b7d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b7d30_32) == 24, "");

// 0x1412b7d30 alg_module_init (487 bytes)
// likely: the result (heuristic)
int32_t alg_module_init(struct s_14028ea40_0 *a1, struct s_1403cd120_0 *a2)
{
    struct s_1411ec790_0 *v1;
    uint32_t v2;
    struct s_1412b7d30_32 *v3;
    uint64_t v4;
    void *v5;
    bool v6;
    int32_t v7;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_141257fe0(a2, AK__WriteBytesMem__Bytes(a1));
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_cnf.c", (uint32_t)((uint64_t)v1 + 33), "alg_module_init");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 165, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(v1) < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1412b7d30_32 *)sub_1411ec790(v1, v2);
        v4 = v3->f0x8_64;
        if ((uint32_t)strcmp(v4, "fips_mode") /* likely */ != 0) {
            if ((uint32_t)strcmp(v4, "default_properties") /* likely */ != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_cnf.c", 61, "alg_module_init");
                sub_1411f1b40(6, 169, "name=%s, value=%s", v3->f0x8_64, v3->f0x10_64) /* likely */;
                break;
            }
            v5 = (void *)sub_1403cd120(a2);
            if ((uint32_t)sub_14124b780(v5, v3->f0x10_64, 0, 0) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_cnf.c", 57, "alg_module_init");
                sub_1411f1b40(6, 209, 0) /* likely */;
                return 0;
            }
        } else {
            if ((uint32_t)sub_1411e9f90(v3, &shadow_2) == 0) break;
            v6 = (int32_t)shadow_2 > 0;
            if ((uint32_t)evp_default_properties_merge(sub_1403cd120(a2), v6, 0) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_cnf.c", 51, "alg_module_init");
                sub_1411f1b40(6, 209, 0) /* likely */;
                return 0;
            }
        }
        v7 = v2 + 1;
        if (v7 >= (int32_t)sub_1411ec540(v1)) {
            return 1;
        }
        v2 = v7;
    }
    return 0;
}
