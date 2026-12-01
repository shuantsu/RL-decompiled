/* v2i_AUTHORITY_INFO_ACCESS @ 0x141246530
 * name: v2i_AUTHORITY_INFO_ACCESS (string, likely)
 * source (likely, from 7 reporter calls): crypto\x509\v3_info.c:126-144
 * name from strings (likely, unique): "v2i_AUTHORITY_INFO_ACCESS" in crypto\x509\v3_info.c:126-139
 * 620 bytes, 18 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141246542 __chkstk
 *   0x141246553 sub_1411ec540
 *   0x14124655f sub_1411ec4b0
 *   0x14124656c sub_1411f1920
 *   0x141246583 sub_1411f1a40
 *   0x141246594 sub_1411f1b40
 *   0x1412465d5 sub_1411ec790
 *   0x1412465e4 sub_14121efa0
 *   0x1412465fb sub_1411ec620
 *   0x141246609 strchr (import)
 *   0x141246648 sub_1412980c0
 *   0x14124666d sub_1411edc60
 *   0x141246683 OBJ_txt2obj
 *   0x1412466a0 sub_1411e1720
 *   0x1412466dd sub_1411f1920
 *   0x1412466f5 sub_1411f1a40
 *   0x14124670c sub_1411f1b40
 *   0x141246721 sub_1411e1720
 *   0x141246728 sub_1411f1920
 *   0x141246734 sub_1411f1920
 *   0x14124674c sub_1411f1a40
 *   0x141246758 sub_1411f1920
 *   0x141246770 sub_1411f1a40
 *   0x141246781 sub_1411f1b40
 *   0x141246790 sub_1411ec580
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89d18 "crypto\\x509\\v3_info.c"
 *   0x141f89d58 "v2i_AUTHORITY_INFO_ACCESS"
 *   0x141f89d78 "value=%s"
 * globals:
 *   0x141f89c50 g_141f89c50 arg
 * interface:
 *   signature: i64@rax v2i_AUTHORITY_INFO_ACCESS(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141246530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246530_32) == 24, "");

struct s_141246530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1412973a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246530_33) == 16, "");

struct s_1412973a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141246530 v2i_AUTHORITY_INFO_ACCESS (620 bytes)
// likely: the result (heuristic)
uint64_t v2i_AUTHORITY_INFO_ACCESS(uint64_t a1, struct s_14125a380_0 *a2, struct s_1411ec790_0 *a3)
{
    uint64_t v1, v6, v7, v8, v9, v12, v13;
    struct s_1411ec4b0_16 *v2;
    uint32_t v3;
    struct s_141246530_32 *v4;
    struct s_141246530_33 *v5;
    void *v10, *v11;
    int32_t v14;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    __chkstk();
    v1 = sub_1411ec540(a3);
    v2 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v1);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_info.c", (uint32_t)((uint64_t)v2 + 114), "v2i_AUTHORITY_INFO_ACCESS");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((int32_t)v1 < 1) {
        return (uint64_t)v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_141246530_32 *)sub_1411ec790(a3, v3);
        v5 = (struct s_141246530_33 *)sub_14121efa0(&g_141f89c50);
        if (v5 == NULL) {
            sub_1411f1920();
            v6 = 120;
        } else {
            sub_1411ec620(v2, v5);
            v7 = strchr(v4->f0x8_64, 59) /* likely */;
            if (v7 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_info.c", 126, "v2i_AUTHORITY_INFO_ACCESS");
                v8 = 143;
                sub_1411f1b40(34, v8, 0) /* likely */;
                break;
            }
            v9 = shadow_0;
            local_40 = v7 + 1;
            local_38 = v4->f0x10_64;
            if (sub_1412980c0(v5->f0x8_64, v9, a2, local_48, 0) == 0) break;
            v10 = (void *)v4->f0x8_64;
            v11 = (void *)sub_1411edc60(v10, v7 - (uint64_t)v10, "crypto\\x509\\v3_info.c", 133) /* likely */;
            if (v11 != NULL) {
                v12 = OBJ_txt2obj(v11, 0);
                v5->f0x0_64 = v12;
                if (v12 != 0) goto continue_141246690;
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_info.c", 139, "v2i_AUTHORITY_INFO_ACCESS");
                sub_1411f1b40(34, 119, "value=%s", v11) /* likely */;
                sub_1411e1720();
                break;
            }
            sub_1411f1920();
            v6 = 134;
        }
        sub_1411f1a40("crypto\\x509\\v3_info.c", v6, "v2i_AUTHORITY_INFO_ACCESS");
        v13 = 0xc0100;
        sub_1411f1b40(34, v13, 0) /* likely */;
        break;
    continue_141246690:
        sub_1411e1720();
        v14 = v3 + 1;
        if (v14 >= (int32_t)v1) {
            return (uint64_t)v2;
        }
        v3 = v14;
    }
    sub_1411ec580(v2, sub_1412467a0);
    return 0;
}
