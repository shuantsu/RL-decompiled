/* sub_141320de0 @ 0x141320de0
 * 340 bytes, 22 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141320df5 __chkstk
 *   0x141320e16 sub_141215d50
 *   0x141320e2f sub_1402d8d10
 *   0x141320e3f sub_141215ec0
 *   0x141320e56 sub_141215d50
 *   0x141320e86 sub_141216450
 *   0x141320e9d sub_141215d50
 *   0x141320eb3 sub_1411f3af0
 *   0x141320ec1 sub_141216450
 *   0x141320ed4 sub_141215d50
 *   0x141320ee5 sub_141216180
 *   0x141320ef8 sub_141215d50
 *   0x141320f0d sub_141216100
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80770 "X963KDF"
 *   0x141f85678 "kdf-outlen"
 *   0x141f85688 "kdf-ukm"
 *   0x141f8cad8 "kdf-type"
 *   0x141f8cae8 "kdf-digest"
 *   0x141f8cc18 "ecdh-cofactor-mode"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: i32@rax sub_141320de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141320de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402d8d10_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f3af0_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320de0_0) == 64, "");

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d8d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216100_0; /* likely: accessed elsewhere (types.h) */

// 0x141320de0 sub_141320de0 (340 bytes)
// likely: the result (heuristic)
int32_t sub_141320de0(struct s_141320de0_0 *a1, void *a2)
{
    struct s_141215ee0_0 *v1;
    uint32_t v2, v3, v5;
    struct s_141216450_0 *v4;
    void *v6, *v9;
    struct s_141216450_0 *v7;
    struct s_1411f3af0_0 *v8;
    struct s_1412162d0_0 *v10;
    struct s_141216100_0 *v11;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141215ee0_0 *)sub_141215d50(a2, "ecdh-cofactor-mode");
    if (v1 != NULL) {
        v2 = a1->f0x18_32;
        if (v2 != -1) {
            v3 = v2;
        } else {
            v3 = ((uint32_t)sub_1402d8d10(a1->f0x8_64) >> 12) & 1;
        }
        if ((uint32_t)sub_141215ec0(v1, v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141216450_0 *)sub_141215d50(a2, "kdf-type");
    if (v4 != NULL) {
        v5 = a1->f0x1c_32;
        if (v5 == 0) {
            v6 = (void *)&g_141d8c2b8;
        } else {
            if (v5 != 1) {
                return 0;
            }
            v6 = (void *)"X963KDF";
        }
        if ((uint32_t)sub_141216450(v4, v6) == 0) {
            return 0;
        }
    }
    v7 = (struct s_141216450_0 *)sub_141215d50(a2, "kdf-digest");
    if (v7 != NULL) {
        v8 = (struct s_1411f3af0_0 *)a1->f0x20_64;
        if (v8 == NULL) {
            v9 = (void *)&g_141d8c2b8;
        } else {
            v9 = (void *)sub_1411f3af0(v8);
        }
        if ((uint32_t)sub_141216450(v7, v9) == 0) {
            return 0;
        }
    }
    v10 = (struct s_1412162d0_0 *)sub_141215d50(a2, "kdf-outlen");
    if (v10 != NULL) {
        if ((uint32_t)sub_141216180(v10, a1->f0x38_64) == 0) {
            return 0;
        }
    }
    v11 = (struct s_141216100_0 *)sub_141215d50(a2, "kdf-ukm");
    if (v11 != NULL) {
        if ((uint32_t)sub_141216100(v11, a1->f0x28_64, a1->f0x30_64) == 0) {
            return 0;
        }
    }
    return 1;
}
