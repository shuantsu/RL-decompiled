/* sub_140a1f090 @ 0x140a1f090
 * 747 bytes, 32 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1f0e6 (indirect)
 *   0x140a1f12a sub_1409c0450
 *   0x140a1f13d sub_1405778a0
 *   0x140a1f164 sub_1409f78d0
 *   0x140a1f179 sub_140460d80
 *   0x140a1f198 sub_140460cf0
 *   0x140a1f1a3 (indirect)
 *   0x140a1f1bf sub_140a38460
 *   0x140a1f1e5 sub_140a40560
 *   0x140a1f1f0 sub_140506bf0
 *   0x140a1f200 (indirect)
 *   0x140a1f20c (indirect)
 *   0x140a1f237 sub_14054f060
 *   0x140a1f250 (indirect)
 *   0x140a1f2a4 sub_14057ca10
 *   0x140a1f2e3 sub_140a21520
 *   0x140a1f2f0 sub_14054f060
 *   0x140a1f2f7 sub_140a21420
 *   0x140a1f309 (indirect)
 *   0x140a1f31d sub_140a211a0
 *   0x140a1f327 sub_140450150
 *   0x140a1f331 sub_140a21620
 *   0x140a1f33b sub_140a215a0
 *   0x140a1f345 sub_140a212a0
 *   0x140a1f35a sub_14041a690
 *   0x140a1f373 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 1 switches, 0 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3ea0 g_1422c3ea0 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a1f090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a1f090_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[15];
            uint64_t f0x30_64; /* struct s_140a1f090_32 * */
            uint64_t f0x38_64; /* struct s_140575060_0 * */
            uint64_t f0x40_64; /* struct s_140574680_0 * */
            uint64_t f0x48_64; /* struct s_140a40560_0 * */
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint32_t f0x64_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f090_0) == 104, "");

struct s_140a1f090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a1f090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f090_1) == 24, "");

struct s_140a1f090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f090_32) == 288, "");

struct s_140a1f090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f090_33) == 60, "");

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a40560_0; /* likely: accessed elsewhere (types.h) */

// 0x140a1f090 sub_140a1f090 (747 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a1f090(struct s_140a1f090_0 *a1, struct s_140a1f090_1 *a2, uint64_t a3)
{
    struct s_140a1f090_32 *v1, *v25;
    uint64_t v2, v3, v18, v20, v22;
    void *v4, *v5, *v9, *v12, *v13, *v15, *v16, *v19, *v21, *v23, *v27;
    uint32_t v6, v8, v14, v17;
    struct s_140a1f090_33 *v7;
    struct s_140575060_0 *v10;
    struct s_140574680_0 *v11;
    struct s_140a40560_0 *v24, *v26;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_140a1f090_32 *)a1->f0x30_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x10_64;
    v4 = (void *)a1->f0x8_64;
    v5 = (void *)v1->f0x118_64;
    v6 = (a1->f0x64_32 >> 3) & 1;
    if (v5 != NULL) {
        VCALL(v5, 3)(v5, v1, v4, a2) /* likely */;
    }
    v7 = (struct s_140a1f090_33 *)a2->f0x10_64;
    v8 = v7->f0x38_32;
    local_48 = v7->f0x30_32;
    local_44 = v8;
    local_58 = v3;
    local_50 = v2;
    local_40 = (uint64_t)a2;
    local_38 = 1;
    sub_1409c0450((void *)v1 + 328, v1, &local_58);
    v9 = (void *)local_50;
    if ((v1->f0x20_8 & 1) == 0) {
        sub_1405778a0(v1);
    }
    sub_1409f78d0((void *)v1 + 752, v4, v3, v9, a2, v6, v1->f0x58_64);
    v10 = (struct s_140575060_0 *)a1->f0x38_64;
    if (v10 != NULL) {
        sub_140460d80(v10, a1->f0x10_64, a2);
    }
    v11 = (struct s_140574680_0 *)a1->f0x40_64;
    if (v11 != NULL) {
        v12 = (void *)a1->f0x10_64;
        v13 = (void *)a1->f0x8_64;
        sub_140460cf0(v11, v12, a2);
        sub_140a38460((void *)v11 + 704, v13, v12, VCALL(v12, 0)(v12) /* likely */, a2, v11);
    }
    sub_140a40560(a1->f0x48_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64, a2, (a1->f0x64_32 >> 1) & 1) /* likely */;
    v14 = a1->f0x60_32;
    if ((uint32_t)sub_140506bf0(v14) != 0) {
        v15 = (void *)a1->f0x10_64;
        v16 = (void *)VCALL(v15, 0)(v15) /* likely */;
        if ((uint32_t)VCALL(v16, 14)(v16) /* likely */ != 0) {
            v17 = 0;
            goto L_b30;
        }
    }
    if (v14 <= 8) {
        switch ((int64_t)(int32_t)v14) {
        case 0:
            goto L_b29;
        case 1: case 8:
            goto L_b15;
        case 2:
            if (*(uint32_u *)&g_1422c3ea0 == 0) {
                if ((a1->f0x64_8 & 4) != 0) {
                    sub_140a21420(/*out rax*/ &v18);
                } else {
                    sub_14054f060(/*out rax*/ &v18);
                }
            } else {
                sub_140a21520(/*out rax*/ &v18);
            }
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 151)(v19, v18) /* likely */;
            goto L_b15;
        case 3:
            if (*(uint32_u *)&g_1422c3ea0 == 0) {
                sub_140450150(/*out rax*/ &v20);
            } else {
                sub_140a211a0(/*out rax*/ &v20);
            }
            break;
        case 4:
            sub_140a21620(/*out rax*/ &v20);
            break;
        case 5:
            sub_140a215a0(/*out rax*/ &v20);
            break;
        case 6:
            sub_14054f060(/*out rax*/ &v20);
            break;
        case 7:
            sub_140a212a0(/*out rax*/ &v20);
            break;
        default:
            __unreachable();
        }
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 151)(v21, v20) /* likely */;
    L_b15:
        goto L_b16;
    }
L_b29:
    v17 = v14;
L_b30:
    if (v17 != a1->f0x60_32) {
        v22 = sub_14041a690();
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 151)(v23, v22) /* likely */;
    }
L_b16:
    v24 = (struct s_140a40560_0 *)a1->f0x48_64;
    v25 = (struct s_140a1f090_32 *)a1->f0x30_64;
    v26 = (a1->f0x20_8 & 8) == 0 ? v24 : NULL;
    sub_14057ca10((void *)a1 + 80, v25 == NULL ? 0 : (uint64_t)v25 + 320, v26 == NULL ? 0 : (uint64_t)v26 + 320, v25, v24, a1->f0x8_64, a1->f0x10_64, a2);
    v27 = *(ptr_u *)&g_1424f43b0;
    VCALL(v27, 96)(v27, a3) /* likely */; return;
}
