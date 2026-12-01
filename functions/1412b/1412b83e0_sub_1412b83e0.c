/* sub_1412b83e0 @ 0x1412b83e0
 * source (likely, from 1 reporter call): crypto\engine\eng_cnf.c:158
 * contains code of (likely; no name: none is this function's alone): int_engine_module_init (crypto\engine\eng_cnf.c:158)
 * 211 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b83eb __chkstk
 *   0x1412b83f6 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412b8401 sub_141257fe0
 *   0x1412b840e sub_1411f1920
 *   0x1412b8426 sub_1411f1a40
 *   0x1412b8436 sub_1411f1b40
 *   0x1412b8452 sub_1411ec540
 *   0x1412b8465 sub_1411ec790
 *   0x1412b8475 int_engine_configure
 *   0x1412b8483 sub_1411ec540
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2e18 "crypto\\engine\\eng_cnf.c"
 *   0x141fc2e80 "int_engine_module_init"
 * interface:
 *   signature: i32@rax sub_1412b83e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_141261b20_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b83e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b83e0_32) == 24, "");

// 0x1412b83e0 sub_1412b83e0 (211 bytes)
// likely: the result (heuristic)
int32_t sub_1412b83e0(struct s_14028ea40_0 *a1, struct s_141261b20_0 *a2)
{
    struct s_1411ec790_0 *v1;
    uint32_t v2;
    struct s_1412b83e0_32 *v3;
    int32_t v4;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_141257fe0(a2, AK__WriteBytesMem__Bytes(a1));
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_cnf.c", 158, "int_engine_module_init");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 38), 148, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(v1) < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1412b83e0_32 *)sub_1411ec790(v1, v2);
        if ((uint32_t)int_engine_configure(v3->f0x8_64, v3->f0x10_64, a2) == 0) break;
        v4 = v2 + 1;
        if (v4 >= (int32_t)sub_1411ec540(v1)) {
            return 1;
        }
        v2 = v4;
    }
    return 0;
}
