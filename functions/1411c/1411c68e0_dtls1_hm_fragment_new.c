/* dtls1_hm_fragment_new @ 0x1411c68e0
 * name: dtls1_hm_fragment_new (string, likely)
 * source (likely, from 8 reporter calls): ssl\statem\statem_dtls.c:68
 * name from strings (likely, unique): "dtls1_hm_fragment_new" in ssl\statem\statem_dtls.c
 * 370 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c68fb __chkstk
 *   0x1411c691b sub_1411e16d0
 *   0x1411c6928 sub_1411f1920
 *   0x1411c693e sub_1411f1a40
 *   0x1411c694e sub_1411f1b40
 *   0x1411c696f sub_1411e16d0
 *   0x1411c697c sub_1411f1920
 *   0x1411c6992 sub_1411f1a40
 *   0x1411c69a2 sub_1411f1b40
 *   0x1411c69b5 sub_1411e1720
 *   0x1411c69dc sub_1411e1a00
 *   0x1411c69e9 sub_1411f1920
 *   0x1411c69ff sub_1411f1a40
 *   0x1411c6a0f sub_1411f1b40
 *   0x1411c6a22 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61c00 "ssl\\statem\\statem_dtls.c"
 *   0x141f61c20 "dtls1_hm_fragment_new"
 * interface:
 *   signature: i64@rax dtls1_hm_fragment_new(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c68e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c68e0_32) == 104, "");

// 0x1411c68e0 dtls1_hm_fragment_new (370 bytes)
// likely: the result (heuristic)
void *dtls1_hm_fragment_new(uint64_t a1, uint32_t a2)
{
    struct s_1411c68e0_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_1411c68e0_32 *)sub_1411e16d0(104);
    if (v1 != NULL) {
        if (a1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_1411e16d0(a1);
            if (v2 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_dtls.c", (uint32_t)(v2 + 69), "dtls1_hm_fragment_new");
                sub_1411f1b40((uint32_t)(v2 + 20), 0xc0100, 0) /* likely */;
                sub_1411e1720();
                return NULL;
            }
        }
        v1->f0x58_64 = v2;
        if (a2 == 0) {
            v3 = 0;
        } else {
            v3 = sub_1411e1a00((a1 + 7) >> 3);
            if (v3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_dtls.c", (uint32_t)(v3 + 82), "dtls1_hm_fragment_new");
                sub_1411f1b40((uint32_t)(v3 + 20), 0xc0100, 0) /* likely */;
                sub_1411e1720();
                sub_1411e1720();
                return NULL;
            }
        }
        v1->f0x60_64 = v3;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_dtls.c", 63, "dtls1_hm_fragment_new");
        sub_1411f1b40(20, 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return (void *)v1;
}
