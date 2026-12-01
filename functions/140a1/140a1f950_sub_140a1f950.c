/* sub_140a1f950 @ 0x140a1f950
 * 627 bytes, 30 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1f9a6 (indirect)
 *   0x140a1f9ea sub_1409c0450
 *   0x140a1f9fd sub_1405778a0
 *   0x140a1fa24 sub_1409f78d0
 *   0x140a1fa39 sub_140460d80
 *   0x140a1fa58 sub_140460cf0
 *   0x140a1fa63 (indirect)
 *   0x140a1fa7f sub_140a38460
 *   0x140a1faa5 sub_140a409f0
 *   0x140a1fab0 sub_140506bf0
 *   0x140a1fac0 (indirect)
 *   0x140a1facc (indirect)
 *   0x140a1fad9 sub_14041a690
 *   0x140a1faf2 (indirect)
 *   0x140a1faf9 sub_140957420
 *   0x140a1fb47 sub_14054f060
 *   0x140a1fb57 sub_140a21520
 *   0x140a1fb64 sub_14054f060
 *   0x140a1fb6b sub_140a21420
 *   0x140a1fb7d (indirect)
 *   0x140a1fb91 sub_140a211a0
 *   0x140a1fb9b sub_140450150
 *   0x140a1fba5 sub_140a21620
 *   0x140a1fbaf sub_140a215a0
 *   0x140a1fbb9 sub_140a212a0
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3ea0 g_1422c3ea0 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a1f950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a1f950_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_140957420_0 * */
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64; /* struct s_140a1f950_32 * */
            uint64_t f0x38_64; /* struct s_140575060_0 * */
            uint64_t f0x40_64; /* struct s_140574680_0 * */
            uint64_t f0x48_64; /* struct s_140a409f0_0 * */
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f950_0) == 92, "");

struct s_140a1f950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a1f950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f950_1) == 24, "");

struct s_140a1f950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f950_32) == 288, "");

struct s_140957420_0; /* likely: accessed elsewhere (types.h) */

struct s_140a1f950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f950_33) == 60, "");

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a409f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a1f950 sub_140a1f950 (627 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a1f950(struct s_140a1f950_0 *a1, struct s_140a1f950_1 *a2, uint64_t a3)
{
    struct s_140a1f950_32 *v1;
    uint64_t v2, v3, v19, v21, v23, v25, v27, v29, v31, v33;
    struct s_140957420_0 *v4, *v13;
    void *v5, *v9, *v12, *v15, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint32_t v6, v8, v14, v17;
    struct s_140a1f950_33 *v7;
    struct s_140575060_0 *v10;
    struct s_140574680_0 *v11;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_140a1f950_32 *)a1->f0x30_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x10_64;
    v4 = (struct s_140957420_0 *)a1->f0x8_64;
    v5 = (void *)v1->f0x118_64;
    v6 = (a1->f0x58_32 >> 3) & 1;
    if (v5 != NULL) {
        VCALL(v5, 3)(v5, v1, v4, a2) /* likely */;
    }
    v7 = (struct s_140a1f950_33 *)a2->f0x10_64;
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
        v13 = (struct s_140957420_0 *)a1->f0x8_64;
        sub_140460cf0(v11, v12, a2);
        sub_140a38460((void *)v11 + 704, v13, v12, VCALL(v12, 0)(v12) /* likely */, a2, v11);
    }
    sub_140a409f0(a1->f0x48_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64, a2, (a1->f0x58_32 >> 1) & 1) /* likely */;
    v14 = a1->f0x54_32;
    if ((uint32_t)sub_140506bf0(v14) != 0) {
        v15 = (void *)a1->f0x10_64;
        v16 = (void *)VCALL(v15, 0)(v15) /* likely */;
        if ((uint32_t)VCALL(v16, 14)(v16) /* likely */ != 0) {
            v17 = 0;
            goto L_b11;
        }
    }
    if (v14 > 8) {
        v17 = v14;
    } else {
        switch ((int64_t)(int32_t)v14) {
        case 0:
            v17 = v14;
            break;
        case 1: case 8:
            sub_140957420(a1->f0x8_64);
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 96)(v18, a3) /* likely */; return;
        case 2:
            if (*(uint32_u *)&g_1422c3ea0 == 0) {
                if ((a1->f0x58_8 & 4) != 0) {
                    sub_140a21420(/*out rax*/ &v19);
                } else {
                    sub_14054f060(/*out rax*/ &v19);
                }
            } else {
                sub_140a21520(/*out rax*/ &v19);
            }
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 151)(v20, v19) /* likely */;
            sub_140957420(a1->f0x8_64);
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 96)(v18, a3) /* likely */; return;
        case 3:
            if (*(uint32_u *)&g_1422c3ea0 == 0) {
                sub_140450150(/*out rax*/ &v21);
                v22 = *(ptr_u *)&g_1424f43b0;
                VCALL(v22, 151)(v22, v21) /* likely */;
                sub_140957420(a1->f0x8_64);
                v18 = *(ptr_u *)&g_1424f43b0;
                VCALL(v18, 96)(v18, a3) /* likely */; return;
            }
            sub_140a211a0(/*out rax*/ &v23);
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 151)(v24, v23) /* likely */;
            sub_140957420(a1->f0x8_64);
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 96)(v18, a3) /* likely */; return;
        case 4:
            sub_140a21620(/*out rax*/ &v25);
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 151)(v26, v25) /* likely */;
            sub_140957420(a1->f0x8_64);
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 96)(v18, a3) /* likely */; return;
        case 5:
            sub_140a215a0(/*out rax*/ &v27);
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 151)(v28, v27) /* likely */;
            sub_140957420(a1->f0x8_64);
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 96)(v18, a3) /* likely */; return;
        case 6:
            sub_14054f060(/*out rax*/ &v29);
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 151)(v30, v29) /* likely */;
            sub_140957420(a1->f0x8_64);
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 96)(v18, a3) /* likely */; return;
        case 7:
            sub_140a212a0(/*out rax*/ &v31);
            v32 = *(ptr_u *)&g_1424f43b0;
            VCALL(v32, 151)(v32, v31) /* likely */;
            sub_140957420(a1->f0x8_64);
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 96)(v18, a3) /* likely */; return;
        default:
            __unreachable();
        }
    }
L_b11:
    if (v17 == a1->f0x54_32) {
        sub_140957420(a1->f0x8_64);
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 96)(v18, a3) /* likely */; return;
    }
    sub_14041a690(/*out rax*/ &v33);
    v34 = *(ptr_u *)&g_1424f43b0;
    VCALL(v34, 151)(v34, v33) /* likely */;
    sub_140957420(a1->f0x8_64);
    v18 = *(ptr_u *)&g_1424f43b0;
    VCALL(v18, 96)(v18, a3) /* likely */; return;
}
