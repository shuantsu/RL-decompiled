/* sub_1412b85a0 @ 0x1412b85a0
 * source (likely, from 1 reporter call): crypto\provider_conf.c:298
 * contains code of (likely; no name: none is this function's alone): provider_conf_init (crypto\provider_conf.c:298)
 * 216 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b85ab __chkstk
 *   0x1412b85b6 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412b85c1 sub_141257fe0
 *   0x1412b85ce sub_1411f1920
 *   0x1412b85e6 sub_1411f1a40
 *   0x1412b85f4 sub_1411f1b40
 *   0x1412b8615 sub_1411ec540
 *   0x1412b8625 sub_1411ec790
 *   0x1412b8630 sub_1403cd120
 *   0x1412b8643 provider_conf_load
 *   0x1412b8651 sub_1411ec540
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2eb8 "crypto\\provider_conf.c"
 *   0x141fc2f30 "provider_conf_init"
 * interface:
 *   signature: i32@rax sub_1412b85a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b85a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b85a0_32) == 24, "");

// 0x1412b85a0 sub_1412b85a0 (216 bytes)
// likely: the result (heuristic)
int32_t sub_1412b85a0(struct s_14028ea40_0 *a1, struct s_1403cd120_0 *a2)
{
    struct s_1411ec790_0 *v1;
    uint32_t v2;
    struct s_1412b85a0_32 *v3;
    void *v4;
    int32_t v5;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_141257fe0(a2, AK__WriteBytesMem__Bytes(a1));
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_conf.c", 298, "provider_conf_init");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), (uint32_t)((uint64_t)v1 + 105), 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(v1) < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1412b85a0_32 *)sub_1411ec790(v1, v2);
        v4 = (void *)sub_1403cd120(a2);
        if ((uint32_t)provider_conf_load(v4, v3->f0x8_64, v3->f0x10_64, a2) == 0) break;
        v5 = v2 + 1;
        if (v5 >= (int32_t)sub_1411ec540(v1)) {
            return 1;
        }
        v2 = v5;
    }
    return 0;
}
