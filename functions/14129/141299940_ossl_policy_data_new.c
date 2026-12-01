/* ossl_policy_data_new @ 0x141299940
 * name: ossl_policy_data_new (string, likely)
 * source (likely, from 4 reporter calls): crypto\x509\pcy_data.c:62
 * name from strings (likely, unique): "ossl_policy_data_new" in crypto\x509\pcy_data.c:62
 * 361 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141299950 __chkstk
 *   0x141299982 OBJ_dup
 *   0x1412999b7 sub_1411e1a00
 *   0x1412999c7 sub_141236b60
 *   0x1412999cc sub_1411f1920
 *   0x1412999e2 sub_1411f1a40
 *   0x1412999f2 sub_1411f1b40
 *   0x1412999fe sub_1411ec470
 *   0x141299a1a sub_1411e1720
 *   0x141299a22 sub_141236b60
 *   0x141299a27 sub_1411f1920
 *   0x141299a3f sub_1411f1a40
 *   0x141299a50 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb7228 "crypto\\x509\\pcy_data.c"
 *   0x141fb7240 "ossl_policy_data_new"
 * interface:
 *   signature: i64@rax ossl_policy_data_new(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141299940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299940_0) == 16, "");

struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_141299940_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141236b60_0 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299940_32) == 32, "");

// 0x141299940 ossl_policy_data_new (361 bytes)
// likely: the result (heuristic)
void *ossl_policy_data_new(struct s_141299940_0 *a1, struct s_1412376e0_0 *a2, uint32_t a3)
{
    struct s_141236b60_0 *v1;
    struct s_141299940_32 *v2;
    uint64_t v3;

    __chkstk();
    if (a1 != NULL) {
        if (a2 == NULL) {
            v1 = NULL;
            goto L_b7;
        }
    } else if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_141236b60_0 *)OBJ_dup(a2);
    if (v1 == NULL) {
        return (void *)v1;
    }
L_b7:
    v2 = (struct s_141299940_32 *)sub_1411e1a00(32);
    if (v2 != NULL) {
        v3 = sub_1411ec470();
        v2->f0x18_64 = v3;
        if (v3 != 0) {
            if (a3 != 0) {
                v2->f0x0_32 = 16;
            }
            if (v1 == NULL) {
                v2->f0x8_64 = a1->f0x0_64;
                a1->f0x0_64 = 0;
            } else {
                v2->f0x8_64 = (uint64_t)v1;
            }
            if (a1 != NULL) {
                v2->f0x10_64 = a1->f0x8_64;
                a1->f0x8_64 = 0;
            }
        } else {
            sub_1411e1720();
            sub_141236b60(v1);
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\pcy_data.c", 62, "ossl_policy_data_new");
            sub_1411f1b40(34, 0xc0100, 0) /* likely */;
            v2 = NULL;
        }
    } else {
        sub_141236b60(v1);
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\pcy_data.c", (uint32_t)((uint64_t)v2 + 55), "ossl_policy_data_new");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
        v2 = NULL;
    }
    return (void *)v2;
}
