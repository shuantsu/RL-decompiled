/* file_setup_decoders @ 0x14133b560
 * name: file_setup_decoders (string, likely)
 * source (likely, from 7 reporter calls): providers\implementations\storemgmt\file_store.c:427-504
 * name from strings (likely, unique): "file_setup_decoders" in providers\implementations\storemgmt\file_store.c:427-504
 * 697 bytes, 26 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133b579 __chkstk
 *   0x14133b587 sub_14122f1d0
 *   0x14133b59c sub_14122e2a0
 *   0x14133b5aa sub_1411f1920
 *   0x14133b5c2 sub_1411f1a40
 *   0x14133b5d3 sub_1411f1b40
 *   0x14133b5e4 sub_14122f110
 *   0x14133b5ed sub_1411f1920
 *   0x14133b605 sub_1411f1a40
 *   0x14133b616 sub_1411f1b40
 *   0x14133b63c sub_14122f0b0
 *   0x14133b645 sub_1411f1920
 *   0x14133b65d sub_1411f1a40
 *   0x14133b66e sub_1411f1b40
 *   0x14133b683 sub_14122f0b0
 *   0x14133b68c sub_1411f1920
 *   0x14133b6a4 sub_1411f1a40
 *   0x14133b6b5 sub_1411f1b40
 *   0x14133b6db sub_14122e800
 *   0x14133b6ee ossl_decoder_instance_new
 *   0x14133b6f9 sub_14122e490
 *   0x14133b70e sub_14122f960
 *   0x14133b72b OSSL_DECODER_CTX_add_extra
 *   0x14133b734 sub_1411f1920
 *   0x14133b74c sub_1411f1a40
 *   0x14133b75d sub_1411f1b40
 *   0x14133b76a sub_14122f9f0
 *   0x14133b76f sub_1411f1920
 *   0x14133b787 sub_1411f1a40
 *   0x14133b798 sub_1411f1b40
 *   0x14133b7aa sub_14122eff0
 *   0x14133b7be sub_14122ef90
 *   0x14133b7c7 sub_1411f1920
 *   0x14133b7df sub_1411f1a40
 *   0x14133b7f0 sub_1411f1b40
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f63ae8 "Certificate"
 *   0x141ffc518 "CertificateList"
 *   0x141ffc6d0 "providers\\implementations\\storemgmt\\file_store.c"
 *   0x141ffc7a0 "file_setup_decoders"
 * globals:
 *   0x141ffe3b0 g_141ffe3b0 addr
 * interface:
 *   signature: i32@rax file_setup_decoders(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14133b560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14122ebd0_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b560_0) == 68, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122ebd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b560_32) == 40, "");

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f9f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133b560 file_setup_decoders (697 bytes)
// likely: the result (heuristic)
int32_t file_setup_decoders(struct s_14133b560_0 *a1)
{
    void *v1;
    struct s_14122ebd0_0 *v2;
    uint32_t v3;
    struct s_14133b560_32 *v4;
    struct s_14028ea40_0 *v5;
    struct s_14122f9f0_0 *v6;

    __chkstk();
    v1 = (void *)sub_14122f1d0(a1->f0x0_64);
    if (a1->f0x20_64 != 0) {
        return 1;
    }
    v2 = (struct s_14122ebd0_0 *)sub_14122e2a0();
    a1->f0x20_64 = (uint64_t)v2;
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 427, "file_setup_decoders");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_14122f110(v2, a1->f0x28_64) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 434, "file_setup_decoders");
        sub_1411f1b40(57, 0x8003c, 0) /* likely */;
        return 0;
    }
    v3 = a1->f0x40_32;
    if (v3 == 5) {
        if ((uint32_t)sub_14122f0b0(a1->f0x20_64, "Certificate") == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 448, "file_setup_decoders");
            sub_1411f1b40(57, 0x8003c, 0) /* likely */;
            return 0;
        }
    } else if (v3 == 6) {
        if ((uint32_t)sub_14122f0b0(a1->f0x20_64, "CertificateList") == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 455, "file_setup_decoders");
            sub_1411f1b40(57, 0x8003c, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_14133b560_32 *)&g_141ffe3b0;
    for (;;) {
        v5 = (struct s_14028ea40_0 *)sub_14122e800(0, v4, 0);
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_14122f9f0_0 *)ossl_decoder_instance_new(v5, a1->f0x0_64);
        }
        sub_14122e490(v5);
        if (v6 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_14122f960(a1->f0x20_64, v6) == 0) {
            sub_14122f9f0(v6);
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 485, "file_setup_decoders");
            sub_1411f1b40(57, 0x8003c, 0) /* likely */;
            return 0;
        }
        if (v4->f0x20_64 != 0) {
            v4 = (void *)v4 + 32;
        } else {
            break;
        }
    }
    if ((uint32_t)OSSL_DECODER_CTX_add_extra(a1->f0x20_64, v1, a1->f0x30_64) /* likely */ == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 492, "file_setup_decoders");
        sub_1411f1b40(57, 0x8003c, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_14122eff0(a1->f0x20_64, sub_14122e6b0) != 0) {
        if ((uint32_t)sub_14122ef90(a1->f0x20_64, AK__TempAlloc__DumpTempAllocsToFile) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 504, "file_setup_decoders");
    sub_1411f1b40(57, 0x8003c, 0) /* likely */;
    return 0;
}
