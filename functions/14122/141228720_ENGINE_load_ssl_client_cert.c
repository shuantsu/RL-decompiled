/* ENGINE_load_ssl_client_cert @ 0x141228720
 * name: ENGINE_load_ssl_client_cert (string, likely)
 * source (likely, from 3 reporter calls): crypto\engine\eng_pkey.c:128-133
 * name from strings (likely, unique): "ENGINE_load_ssl_client_cert" in crypto\engine\eng_pkey.c:128-133
 * 328 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228735 __chkstk
 *   0x14122874e sub_1411f1920
 *   0x141228764 sub_1411f1a40
 *   0x141228774 sub_1411f1b40
 *   0x141228787 sub_1411eccf0
 *   0x1412287a0 sub_1411eccb0
 *   0x1412287a5 sub_1411f1920
 *   0x1412287bd sub_1411f1a40
 *   0x1412287cc sub_1411f1b40
 *   0x1412287d5 sub_1411eccb0
 *   0x1412287e6 sub_1411f1920
 *   0x1412287fe sub_1411f1a40
 *   0x14122880d sub_1411f1b40
 *   0x141228850 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f853c8 "crypto\\engine\\eng_pkey.c"
 *   0x141f853e8 "ENGINE_load_ssl_client_cert"
 * globals:
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i64@rax ENGINE_load_ssl_client_cert(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141228720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228720_0) == 164, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141228720 ENGINE_load_ssl_client_cert (328 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t ENGINE_load_ssl_client_cert(struct s_141228720_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    struct s_1411eccb0_0 *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    __chkstk();
    if (a1 != NULL) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14255ca08;
        if (a1->f0xa0_32 == 0) {
            sub_1411eccb0(v5);
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_pkey.c", 128, "ENGINE_load_ssl_client_cert");
            sub_1411f1b40(38, 117, 0) /* likely */;
            return 0;
        }
        sub_1411eccb0(v5);
        v6 = a1->f0x88_64;
        if (v6 != 0) {
            v7 = ((fn_t)v6)(a1, a2, a3, a4, v1, v2, v3, v4) /* likely */;
            return v7;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_pkey.c", 133, "ENGINE_load_ssl_client_cert");
        sub_1411f1b40(38, 125, 0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_pkey.c", (uint32_t)((uint64_t)a1 + 121), "ENGINE_load_ssl_client_cert");
    sub_1411f1b40((uint32_t)((uint64_t)a1 + 38), 0xc0102, 0) /* likely */;
    return 0;
}
