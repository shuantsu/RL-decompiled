/* o2i_SCT_LIST @ 0x141202320
 * name: o2i_SCT_LIST (string, likely)
 * source (likely, from 3 reporter calls): crypto\ct\ct_oct.c:264-270
 * name from strings (likely, unique): "o2i_SCT_LIST" in crypto\ct\ct_oct.c:264-270
 * 531 bytes, 33 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120232c __chkstk
 *   0x141202372 sub_1411f1920
 *   0x14120238a sub_1411f1a40
 *   0x141202399 sub_1411f1b40
 *   0x1412023ce sub_1411ec550
 *   0x1412023db sub_141201760
 *   0x1412023e3 sub_1411ec550
 *   0x141202439 sub_141202000
 *   0x141202450 sub_1411ec620
 *   0x14120248a sub_1411ec470
 *   0x1412024a0 sub_141201760
 *   0x1412024a7 sub_1411f1920
 *   0x1412024b3 sub_1411f1920
 *   0x1412024cb sub_1411f1a40
 *   0x1412024da sub_1411f1b40
 *   0x1412024ed sub_141201550
 *   0x1412024f9 sub_1411f1920
 *   0x141202511 sub_1411f1a40
 *   0x141202520 sub_1411f1b40
 * structure: 15 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81c70 "crypto\\ct\\ct_oct.c"
 *   0x141f81cb0 "o2i_SCT_LIST"
 * interface:
 *   signature: i64@rax o2i_SCT_LIST(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_141201760_0; /* likely: accessed elsewhere (types.h) */

// 0x141202320 o2i_SCT_LIST (531 bytes)
// likely: the result (heuristic)
void *o2i_SCT_LIST(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v7, v9, v10;
    void *v2, *v8;
    bool v4;
    struct s_1411ec550_0 *v5;
    struct s_141201760_0 *v6;
    struct s_141201760_0 *v11;

    __chkstk();
    v1 = a3 - 2;
    if (v1 > 0xfffd) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ct\\ct_oct.c", 264, "o2i_SCT_LIST");
        sub_1411f1b40(50, 105, 0) /* likely */;
        return NULL;
    }
    v2 = *(ptr_u *)a2;
    v3 = ((uint64_t)*(uint8_t *)v2 << 8) | *(uint8_t *)(v2 + 1);
    *(ptr_u *)a2 = v2 + 2;
    if (v3 != v1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ct\\ct_oct.c", 270, "o2i_SCT_LIST");
        sub_1411f1b40(50, 105, 0) /* likely */;
        return NULL;
    }
    v4 = a1 == NULL;
    if (!v4) {
        v5 = *(ptr_u *)a1;
        if (v5 != NULL) {
            v6 = (struct s_141201760_0 *)sub_1411ec550(v5);
            if (v6 == NULL) goto L_b7;
            for (;;) {
                sub_141201760(v6);
                v6 = (struct s_141201760_0 *)sub_1411ec550(v5);
                if (v6 == NULL) goto L_b7;
            }
        }
    }
    v5 = (struct s_1411ec550_0 *)sub_1411ec470();
    if (v5 == NULL) {
        return (void *)v5;
    }
L_b7:
    if (v3 != 0) {
        for (;;) {
            if (v3 < 2) {
                sub_1411f1920();
                v7 = 291;
            } else {
                v8 = *(ptr_u *)a2;
                v9 = v3 - 2;
                v10 = ((uint64_t)*(uint8_t *)v8 << 8) | *(uint8_t *)(v8 + 1);
                *(ptr_u *)a2 = v8 + 2;
                if (v10 != 0 && v10 <= v9) {
                    v11 = (struct s_141201760_0 *)sub_141202000(0, a2, v10);
                    if (v11 == NULL) break;
                    if ((uint32_t)sub_1411ec620(v5, v11) != 0) goto continue_14120245c;
                    sub_141201760(v11);
                    break;
                }
                sub_1411f1920();
                v7 = 298;
            }
            sub_1411f1a40("crypto\\ct\\ct_oct.c", v7, "o2i_SCT_LIST");
            sub_1411f1b40(50, 105, 0) /* likely */;
            break;
        continue_14120245c:
            if (v9 == v10) goto L_b15;
            v3 = v9 - v10;
        }
        if (v4 || *(uint64_u *)a1 == 0) {
            sub_141201550(v5);
        }
        return NULL;
    }
L_b15:
    if (!v4 && *(uint64_u *)a1 == 0) {
        *(ptr_u *)a1 = v5;
    }
    return (void *)v5;
}
