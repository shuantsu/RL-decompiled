/* sub_14119ee60 @ 0x14119ee60
 * 408 bytes, 29 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119ee6b __chkstk
 *   0x14119ef61 sub_1411a1160
 *   0x14119ef7b sub_1411a1a40
 *   0x14119ef91 (indirect)
 *   0x14119ef9f sub_1411a14d0
 *   0x14119efd4 _time64 (import)
 *   0x14119efe3 sub_1411a13a0
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14119ee60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119ee60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14119ee60_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1172];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_14119ee60_32 * */
    uint8_t _pad_0x918[72];
    uint8_t f0x960_8;
    uint8_t _pad_0x961[127];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[412];
    uint64_t f0xb80_64; /* pointer */
    uint8_t _pad_0xb88[4264];
    uint32_t f0x1c30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ee60_0) == 7220, "");

struct s_14119ee60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ee60_32) == 640, "");

struct s_14119ee60_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_14119ee60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ee60_33) == 200, "");

struct s_14119ee60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ee60_34) == 97, "");

// 0x14119ee60 sub_14119ee60 (408 bytes)
// likely: that there is no result (heuristic)
void sub_14119ee60(struct s_14119ee60_0 *a1, uint32_t a2)
{
    struct s_14119ee60_32 *v1;
    bool v2;
    void *v3;
    uint32_t v4, v5;
    struct s_14119ee60_33 *v6, *v8;
    int32_t v7, v9;
    uint64_t v10;

    __chkstk();
    v1 = (struct s_14119ee60_32 *)a1->f0x910_64;
    if (v1->f0x250_64 == 0) {
        return;
    }
    v2 = a1->f0x38_32 == 0;
    if (!v2 && v1->f0x278_64 == 0 && (a1->f0x960_8 & 1) != 0) {
        return;
    }
    v3 = (void *)a1->f0xb80_64;
    v4 = *(uint32_u *)(v3 + 80);
    v5 = v4 & a2;
    if (v5 != 0) {
        if (a1->f0x4d0_32 != 0) {
            v6 = (struct s_14119ee60_33 *)a1->f0x8_64;
            if ((*(uint8_t *)(v6->f0xc0_64 + 96) & 8) != 0) goto L_b22;
            v7 = v6->f0x0_32;
            if (v7 < 772 || v7 == 65536) goto L_b22;
        }
        if (!((v4 >> 9) & 1)) {
            v8 = (struct s_14119ee60_33 *)a1->f0x8_64;
            if ((*(uint8_t *)(v8->f0xc0_64 + 96) & 8) != 0) {
                sub_1411a1160(v3, v1);
                v3 = (void *)a1->f0xb80_64;
            } else {
                v9 = v8->f0x0_32;
                if (v9 < 772) {
                    sub_1411a1160(v3, v1);
                    v3 = (void *)a1->f0xb80_64;
                } else if (v9 == 65536) {
                    sub_1411a1160(v3, v1);
                    v3 = (void *)a1->f0xb80_64;
                } else if (v2) {
                    sub_1411a1160(v3, v1);
                    v3 = (void *)a1->f0xb80_64;
                } else if (a1->f0x1c30_32 == 0 || (a1->f0x9e0_32 >> 24) & 1) {
                    if (*(uint64_u *)(v3 + 96) != 0) {
                        sub_1411a1160(v3, v1);
                        v3 = (void *)a1->f0xb80_64;
                    } else if ((a1->f0x9e0_32 >> 14) & 1) {
                        sub_1411a1160(v3, v1);
                        v3 = (void *)a1->f0xb80_64;
                    }
                } else {
                    sub_1411a1160(v3, v1);
                    v3 = (void *)a1->f0xb80_64;
                }
            }
        }
        if (*(uint64_u *)(v3 + 88) != 0) {
            sub_1411a1a40(a1->f0x910_64);
            if ((uint32_t)VCALL(&a1->f0xb80_64, 11)(a1, a1->f0x910_64) /* likely */ == 0) {
                sub_1411a14d0(a1->f0x910_64);
            }
        }
    }
L_b22:
    if ((int8_t)v4 >= 0 && v5 == a2) {
        if ((uint8_t)*(uint32_u *)((((uint8_t)a2 & 1) == 0 ? (uint32_t)132 : 120) + a1->f0xb80_64) == 255) {
            v10 = _time64(0) /* likely */;
            sub_1411a13a0(a1->f0xb80_64, (uint32_t)v10);
        }
    }
    return;
}
