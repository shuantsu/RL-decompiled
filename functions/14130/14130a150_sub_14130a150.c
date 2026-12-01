/* sub_14130a150 @ 0x14130a150
 * source (likely, from 2 reporter calls): providers\implementations\macs\gmac_prov.c:54
 * 212 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a160 __chkstk
 *   0x14130a16b sub_14028edf0
 *   0x14130a17b sub_14028edf0
 *   0x14130a199 sub_1411e1a00
 *   0x14130a1a6 sub_1411f53d0
 *   0x14130a1be EVP_CIPHER_CTX_copy
 *   0x14130a1cf sub_14133c0a0
 *   0x14130a1ef sub_1411f5350
 *   0x14130a1f8 sub_14133c240
 *   0x14130a20d sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9568 "providers\\implementations\\macs\\gmac_prov.c"
 * interface:
 *   signature: i64@rax sub_14130a150(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130a150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f48d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a150_0) == 16, "");

struct s_14130a150_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f48d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a150_16) == 16, "");

struct s_1411f48d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f48d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14130a150 sub_14130a150 (212 bytes)
// likely: the result (heuristic)
struct s_14130a150_16 *sub_14130a150(struct s_14130a150_0 *a1)
{
    uint64_t v1;
    struct s_14130a150_16 *v2;
    struct s_1411f48d0_0 *v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = a1->f0x0_64;
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v2 = (struct s_14130a150_16 *)sub_1411e1a00(40);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1411f48d0_0 *)sub_1411f53d0();
    v2->f0x8_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v2->f0x0_64 = v1;
        if ((uint32_t)EVP_CIPHER_CTX_copy(v3, a1->f0x8_64) != 0) {
            if ((uint32_t)sub_14133c0a0((void *)v2 + 16, (void *)a1 + 16) != 0) {
                return v2;
            }
        }
        v3 = (struct s_1411f48d0_0 *)v2->f0x8_64;
    }
    sub_1411f5350(v3);
    sub_14133c240((void *)v2 + 16);
    sub_1411e1720();
    return NULL;
}
