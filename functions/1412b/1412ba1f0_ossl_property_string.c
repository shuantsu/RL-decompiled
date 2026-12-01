/* ossl_property_string @ 0x1412ba1f0
 * name: ossl_property_string (string, likely)
 * source (likely, from 5 reporter calls): crypto\property\property_string.c:57-153
 * name from strings (likely, unique): "ossl_property_string" in crypto\property\property_string.c:146-153
 * 506 bytes, 20 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba1fd __chkstk
 *   0x1412ba225 sub_1411ecbf0
 *   0x1412ba22e sub_1411f1920
 *   0x1412ba246 sub_1411f1a40
 *   0x1412ba257 sub_1411f1b40
 *   0x1412ba27a sub_1411f1750
 *   0x1412ba297 sub_1411eccb0
 *   0x1412ba29f sub_1411eccf0
 *   0x1412ba2a8 sub_1411f1920
 *   0x1412ba2c0 sub_1411f1a40
 *   0x1412ba2d0 sub_1411f1b40
 *   0x1412ba2ee __security_check_cookie
 *   0x1412ba307 sub_1411f1750
 *   0x1412ba33c sub_1411e16d0
 *   0x1412ba360 memcpy (import)
 *   0x1412ba38e sub_1411e1720
 *   0x1412ba39b sub_1411f14a0
 *   0x1412ba3a3 sub_140ce9a60
 *   0x1412ba3bc sub_1411e1720
 *   0x1412ba3c4 sub_1411eccb0
 *   0x1412ba3d4 sub_1411eccb0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc30c0 "crypto\\property\\property_string.c"
 *   0x141fc30e8 "ossl_property_string"
 * interface:
 *   signature: i32@rax ossl_property_string(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411eccb0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412ba1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba1f0_32) == 12, "");

// 0x1412ba1f0 ossl_property_string (506 bytes)
// likely: the result (heuristic)
int32_t ossl_property_string(struct s_1411eccb0_0 *a1, struct s_140ce9a60_0 *a2, void *a3, void *a4)
{
    struct s_1412ba1f0_32 *v1, *v3;
    uint64_t v2;
    void *v4;
    uint32_t v5, v6;
    uint64_t local_68;

    __chkstk();
    local_68 = (uint64_t)a4;
    if ((uint32_t)sub_1411ecbf0() != 0) {
        v1 = (struct s_1412ba1f0_32 *)sub_1411f1750(a2, &local_68) /* likely */;
        if (v1 == NULL && a3 != NULL) {
            sub_1411eccb0(a1);
            if ((uint32_t)sub_1411eccf0(a1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\property\\property_string.c", 153, "ossl_property_string");
                sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0110, 0) /* likely */;
                return 0;
            }
            v1 = (struct s_1412ba1f0_32 *)sub_1411f1750(a2, &local_68) /* likely */;
            if (v1 == NULL) {
                v2 = 0xffffffffffffffff;
                for (;;) {
                    if (*(uint8_t *)(a4 + v2 + 1) != 0) {
                        v2 = v2 + 1;
                    } else {
                        break;
                    }
                }
                v3 = (struct s_1412ba1f0_32 *)sub_1411e16d0(v2 + 17);
                if (v3 != NULL) {
                    v4 = (void *)v3 + 12;
                    memcpy(v4, a4, v2 + 2) /* likely */;
                    v3->f0x0_64 = (uint64_t)v4;
                    v5 = *(uint32_u *)a3;
                    v6 = v5 + 1;
                    *(uint32_u *)a3 = v6;
                    v3->f0x8_32 = v6;
                    if (v5 != -1) {
                        sub_1411f14a0(a2, v3);
                        if ((uint32_t)sub_140ce9a60(a2) != 0) {
                            sub_1411e1720();
                            sub_1411eccb0(a1);
                            return 0;
                        }
                        v1 = v3;
                    } else {
                        sub_1411e1720();
                    }
                }
            }
        }
        sub_1411eccb0(a1);
        if (v1 == NULL) {
            return 0;
        }
        return v1->f0x8_32;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\property\\property_string.c", 146, "ossl_property_string");
    sub_1411f1b40(15, 0xc010f, 0) /* likely */;
    return 0;
}
