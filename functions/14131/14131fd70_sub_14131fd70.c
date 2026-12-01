/* sub_14131fd70 @ 0x14131fd70
 * 328 bytes, 21 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131fd85 __chkstk
 *   0x14131fda6 sub_141215d50
 *   0x14131fdd6 sub_141216450
 *   0x14131fded sub_141215d50
 *   0x14131fe08 sub_1411f3af0
 *   0x14131fe13 sub_141216450
 *   0x14131fe2a sub_141215d50
 *   0x14131fe3b sub_141216180
 *   0x14131fe4e sub_141215d50
 *   0x14131fe63 sub_141216100
 *   0x14131fe76 sub_141215d50
 *   0x14131fe91 sub_141216450
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85678 "kdf-outlen"
 *   0x141f85688 "kdf-ukm"
 *   0x141f8ca70 "X942KDF-ASN1"
 *   0x141f8cad8 "kdf-type"
 *   0x141f8cae8 "kdf-digest"
 *   0x141f8caf4 "cekalg"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: i32@rax sub_14131fd70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131fd70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f3af0_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131fd70_0) == 72, "");

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216100_0; /* likely: accessed elsewhere (types.h) */

// 0x14131fd70 sub_14131fd70 (328 bytes)
// likely: the result (heuristic)
int32_t sub_14131fd70(struct s_14131fd70_0 *a1, void *a2)
{
    struct s_141216450_0 *v1;
    uint32_t v2;
    void *v3, *v6;
    struct s_141216450_0 *v4;
    struct s_1411f3af0_0 *v5;
    struct s_1412162d0_0 *v7;
    struct s_141216100_0 *v8;
    struct s_141216450_0 *v9;
    uint64_t v10;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141216450_0 *)sub_141215d50(a2, "kdf-type");
    if (v1 != NULL) {
        v2 = a1->f0x1c_32;
        if (v2 == 0) {
            v3 = (void *)&g_141d8c2b8;
        } else {
            if (v2 != 1) {
                return 0;
            }
            v3 = (void *)"X942KDF-ASN1";
        }
        if ((uint32_t)sub_141216450(v1, v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141216450_0 *)sub_141215d50(a2, "kdf-digest");
    if (v4 != NULL) {
        v5 = (struct s_1411f3af0_0 *)a1->f0x20_64;
        if (v5 != NULL) {
            v6 = (void *)sub_1411f3af0(v5);
        } else {
            v6 = (void *)&g_141d8c2b8;
        }
        if ((uint32_t)sub_141216450(v4, v6) == 0) {
            return 0;
        }
    }
    v7 = (struct s_1412162d0_0 *)sub_141215d50(a2, "kdf-outlen");
    if (v7 != NULL) {
        if ((uint32_t)sub_141216180(v7, a1->f0x38_64) == 0) {
            return 0;
        }
    }
    v8 = (struct s_141216100_0 *)sub_141215d50(a2, "kdf-ukm");
    if (v8 != NULL) {
        if ((uint32_t)sub_141216100(v8, a1->f0x28_64, a1->f0x30_64) == 0) {
            return 0;
        }
    }
    v9 = (struct s_141216450_0 *)sub_141215d50(a2, "cekalg");
    if (v9 != NULL) {
        v10 = a1->f0x40_64;
        if ((uint32_t)sub_141216450(v9, v10 != 0 ? v10 : (uint64_t)&g_141d8c2b8) == 0) {
            return 0;
        }
    }
    return 1;
}
