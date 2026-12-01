/* rsa_check_padding @ 0x141324160
 * name: rsa_check_padding (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\signature\rsa_sig.c:129-144
 * name from strings (likely, unique): "rsa_check_padding" in providers\implementations\signature\rsa_sig.c:129-144
 * 277 bytes, 16 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132416b __chkstk
 *   0x1413241ad sub_1411f3bf0
 *   0x1413241c2 sub_1411f3bf0
 *   0x1413241cb sub_1411f1920
 *   0x1413241e3 sub_1411f1a40
 *   0x1413241f2 sub_1412c2720
 *   0x1413241fc sub_1411f1920
 *   0x141324214 sub_1411f1a40
 *   0x14132423a sub_1411f1920
 *   0x141324252 sub_1411f1a40
 *   0x141324263 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3968 "rsa_check_padding"
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 * interface:
 *   signature: i32@rax rsa_check_padding(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413239e0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141324160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411f3bf0_0 * */
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1411f3bf0_0 * */
    uint8_t _pad_0x78[60];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324160_0) == 184, "");

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141324160 rsa_check_padding (277 bytes)
// likely: the result (heuristic)
int32_t rsa_check_padding(struct s_141324160_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    v1 = a1->f0x68_32;
    if (v1 == 3) {
        if (a2 != NULL || a4 != 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 129, "rsa_check_padding");
            v2 = 168;
            sub_1411f1b40(57, v2, 0) /* likely */;
            return 0;
        }
    } else {
        if (v1 != 5) {
            if (v1 != 6 || a1->f0xb4_32 == -1) {
                return 1;
            }
            if (a2 != NULL) {
                if ((uint32_t)sub_1411f3bf0(a1->f0x20_64, a2) == 0) goto L_b8;
            }
            if (a3 == NULL) {
                return 1;
            }
            if ((uint32_t)sub_1411f3bf0(a1->f0x70_64, a3) != 0) {
                return 1;
            }
        L_b8:
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 144, "rsa_check_padding");
            v2 = 174;
            sub_1411f1b40(57, v2, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_1412c2720(a4) == -1) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 135, "rsa_check_padding");
            v2 = 170;
            sub_1411f1b40(57, v2, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
