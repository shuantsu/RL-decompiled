/* sub_14127de00 @ 0x14127de00
 * source (likely, from 3 reporter calls): crypto\engine\eng_list.c:120-333
 * contains code of (likely; no name: none is this function's alone): engine_list_remove (crypto\engine\eng_list.c:120), ENGINE_remove (crypto\engine\eng_list.c:327-333)
 * 392 bytes, 23 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127de07 __chkstk
 *   0x14127de27 sub_1411f1920
 *   0x14127de3f sub_1411f1a40
 *   0x14127de50 sub_1411f1b40
 *   0x14127de61 sub_1411eccf0
 *   0x14127de95 sub_1411f1920
 *   0x14127dead sub_1411f1a40
 *   0x14127debc sub_1411f1b40
 *   0x14127dec1 sub_1411f1920
 *   0x14127ded9 sub_1411f1a40
 *   0x14127dee8 sub_1411f1b40
 *   0x14127def4 sub_1411eccb0
 *   0x14127df7e sub_141234cf0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c808 "crypto\\engine\\eng_list.c"
 *   0x141f9c828 "engine_list_remove"
 *   0x141f9c878 "ENGINE_remove"
 * globals:
 *   0x14251a7e8 g_14251a7e8 read|write 8
 *   0x14251a7f0 g_14251a7f0 read|write 8
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: void sub_14127de00()  [parameters at least these (code the analysis does not follow may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127de00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_14127de00_35 * */
    uint64_t f0xc0_64; /* struct s_14127de00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127de00_32) == 200, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127de00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_14127de00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127de00_33) == 200, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127de00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127de00_34) == 192, "");

struct s_14127de00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127de00_35) == 200, "");

// 0x14127de00 sub_14127de00 (392 bytes)
// likely: that there is no result (heuristic)
void sub_14127de00(void)
{
    struct s_14127de00_32 *v1, *v2;
    struct s_14127de00_33 *v3, *v4;
    struct s_14127de00_34 *v5;
    struct s_14127de00_35 *v6;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a7e8;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    do {
        if (v1 != NULL) {
            if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) goto continue_b11;
            v3 = *(ptr_u *)&g_14251a7e8;
            v4 = v3;
            while (v4 != NULL) {
                if ((void *)v4 != v2) goto continue_14127de89;
                if (v4 == NULL) break;
                v5 = (struct s_14127de00_34 *)v2->f0xc0_64;
                if (v5 != NULL) {
                    v5->f0xb8_64 = v2->f0xb8_64;
                }
                v6 = (struct s_14127de00_35 *)v2->f0xb8_64;
                if (v6 != NULL) {
                    v6->f0xc0_64 = v2->f0xc0_64;
                }
                if ((void *)v3 == v2) {
                    *(uint64_u *)&g_14251a7e8 = v2->f0xc0_64;
                }
                if (*(uint64_u *)&g_14251a7f0 == (uint64_t)v2) {
                    *(uint64_u *)&g_14251a7f0 = v2->f0xb8_64;
                }
                sub_141234cf0(v2, 0);
                goto L_b10;
            continue_14127de89:
                v4 = (struct s_14127de00_33 *)v4->f0xc0_64;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_list.c", 120, "engine_list_remove");
            sub_1411f1b40(38, 105, 0) /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_list.c", 333, "ENGINE_remove");
            sub_1411f1b40(38, 110, 0) /* likely */;
        L_b10:
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_list.c", 327, "ENGINE_remove");
            sub_1411f1b40(38, 0xc0102, 0) /* likely */;
        }
    continue_b11:
        v1 = *(ptr_u *)&g_14251a7e8;
        v2 = v1;
    } while (v2 != NULL);
    return;
}
