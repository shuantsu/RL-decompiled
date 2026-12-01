/* sub_1411c3100 @ 0x1411c3100
 * source (likely, from 5 reporter calls): ssl\s3_lib.c:4614-4655
 * 521 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c310f __chkstk
 *   0x1411c3182 sub_1411e16d0
 *   0x1411c31b0 memset (import)
 *   0x1411c31ba memcpy (import)
 *   0x1411c31e5 memcpy (import)
 *   0x1411c3201 sub_1411e1820
 *   0x1411c323f (indirect)
 *   0x1411c325a sub_1411e1820
 *   0x1411c3267 sub_1411e1820
 *   0x1411c3293 (indirect)
 *   0x1411c32d2 sub_1411e1820
 *   0x1411c32d9 sub_14000b700
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 * interface:
 *   signature: i32@rax sub_1411c3100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c3100_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[676];
    uint64_t f0x2e0_64; /* struct s_1411c3100_32 * */
    uint8_t _pad_0x2e8[120];
    uint64_t f0x360_64;
    uint64_t f0x368_64;
    uint64_t f0x370_64; /* pointer */
    uint64_t f0x378_64;
    uint8_t _pad_0x380[1424];
    uint64_t f0x910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3100_0) == 2328, "");

struct s_1411c3100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3100_32) == 32, "");

struct s_1411c3100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c3100_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3100_33) == 200, "");

struct s_1411c3100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3100_34) == 32, "");

// 0x1411c3100 sub_1411c3100 (521 bytes)
// likely: the result (heuristic)
int32_t sub_1411c3100(struct s_1411c3100_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v11;
    void *v7, *v8, *v9;
    struct s_1411c3100_33 *v10;

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x2e0_64 + 28);
    if ((v1 & 0x1c8) == 0) {
        v2 = a1->f0x910_64;
        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 24))(a1, v2 + 80, a2, a3, v2 + 8) /* likely */ == 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    } else {
        v4 = a1->f0x378_64;
        v5 = v1 & 8;
        a3 = v5 != 0 ? v4 : a3;
        v6 = v4 + 4 + a3;
        v7 = (void *)sub_1411e16d0(v6);
        if (v7 == NULL) {
            v3 = 0;
        } else {
            *(uint8_t *)(v7 + 1) = a3;
            v8 = v7 + 2;
            *(uint8_t *)v7 = (uint8_t)(a3 >> 8);
            if (v5 == 0) {
                memcpy(v8, a2, a3) /* likely */;
            } else {
                memset(v8, 0, a3) /* likely */;
            }
            v9 = v8 + a3;
            *(uint8_t *)(v9 + 1) = v4;
            *(uint8_t *)v9 = (uint8_t)(v4 >> 8);
            memcpy(v8 + (a3 + 2), a1->f0x370_64, v4) /* likely */;
            sub_1411e1820(a1->f0x370_64, v4, "ssl\\s3_lib.c", 4627) /* likely */;
            v10 = (struct s_1411c3100_33 *)a1->f0x8_64;
            v11 = a1->f0x910_64;
            a1->f0x370_64 = 0;
            a1->f0x378_64 = 0;
            if ((uint32_t)((fn_t)*(uint64_u *)(v10->f0xc0_64 + 24))(a1, v11 + 80, v7, v6, v11 + 8) /* likely */ != 0) {
                sub_1411e1820(v7, v6, "ssl\\s3_lib.c", 4637) /* likely */;
                v3 = 1;
            } else {
                sub_1411e1820(v7, v6, "ssl\\s3_lib.c", 4633) /* likely */;
                v3 = 0;
            }
        }
    }
    if (a2 != NULL) {
        if (a4 == 0) {
            sub_14000b700(a2, a3);
        } else {
            sub_1411e1820(a2, a3, "ssl\\s3_lib.c", 4655) /* likely */;
        }
    }
    if (a1->f0x38_32 == 0) {
        a1->f0x360_64 = 0;
        a1->f0x368_64 = 0;
    }
    return v3;
}
