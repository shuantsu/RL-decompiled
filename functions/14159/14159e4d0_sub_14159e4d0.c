/* sub_14159e4d0 @ 0x14159e4d0
 * 577 bytes, 21 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159e503 sub_14159c5b0
 *   0x14159e548 sub_1416456c0
 *   0x14159e59b sub_1413a3340
 *   0x14159e5c5 sub_1416456c0
 *   0x14159e61b sub_1416456c0
 *   0x14159e635 sub_141595220
 *   0x14159e66e sub_1416456c0
 *   0x14159e697 sub_14159c5b0
 *   0x14159e6b5 sub_1413a3440
 *   0x14159e6d7 sub_141613380
 *   0x14159e6e2 sub_14165ad20
 *   0x14159e6f1 sub_1413c5580
 *   0x14159e6fd __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14202fe40 "flash.display.Bitmap"
 *   0x1420301e0 "flash.display.BitmapData"
 *   0x142030368 "flash.geom.Rectangle"
 *   0x1420303a8 "flash.geom.Point"
 * interface:
 *   signature: void sub_14159e4d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159e4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159e4d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_0) == 48, "");

struct s_14159e4d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_2) == 80, "");

struct s_14159e4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159e4d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_32) == 24, "");

struct s_1413a3340_0; /* likely: accessed elsewhere (types.h) */

struct s_14159e4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159e4d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_33) == 136, "");

struct s_14159e4d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_34) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14159e4d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* struct s_141595220_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_35) == 120, "");

struct s_141595220_0; /* likely: accessed elsewhere (types.h) */

struct s_14159e4d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_36) == 32, "");

struct s_14159e4d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_37) == 80, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159e4d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e4d0_38) == 28, "");

// 0x14159e4d0 sub_14159e4d0 (577 bytes)
// likely: that there is no result (heuristic)
void sub_14159e4d0(struct s_14159e4d0_0 *a1, void *a2, struct s_14159e4d0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14159e4d0_32 *v1;
    struct s_1413a3340_0 *v2;
    struct s_14159e4d0_34 *v3, *v4, *v5, *v6, *v21;
    uint64_t v7;
    struct s_14159e4d0_37 *v8;
    void *v9;
    struct s_141595220_0 *v10;
    struct s_14159e4d0_36 *v11;
    struct s_14159e4d0_35 *v12, *v16;
    int32_t v13, v14;
    uint32_t v15, v23;
    double v17, v18, v19, v20;
    struct s_14159e4d0_38 *v22;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];

    v1 = (struct s_14159e4d0_32 *)a5;
    v2 = (struct s_1413a3340_0 *)sub_14159c5b0(a1, a1);
    if (v2 != NULL) {
        local_60 = f64_to_i32_trunc(a3->f0x40_f64);
        local_5c = f64_to_i32_trunc(a3->f0x48_f64);
        v3 = *(ptr_u *)(a1->f0x28_64 + 128);
        if ((uint8_t)sub_1416456c0(v3, v1, "flash.geom.Rectangle", v3->f0x1a8_64) == 0) {
            v4 = *(ptr_u *)(a1->f0x28_64 + 128);
            if ((uint8_t)sub_1416456c0(v4, v1, "flash.geom.Point", v4->f0x1a8_64) == 0) {
                *(uint64_u *)local_68 = 0;
                v5 = *(ptr_u *)(a1->f0x28_64 + 128);
                if ((uint8_t)sub_1416456c0(v5, v1, "flash.display.Bitmap", v5->f0x1a8_64) == 0) {
                    v6 = *(ptr_u *)(a1->f0x28_64 + 128);
                    if ((uint8_t)sub_1416456c0(v6, v1, "flash.display.BitmapData", v6->f0x1a8_64) == 0) {
                        v7 = 1508;
                        goto L_b18;
                    }
                    v8 = (struct s_14159e4d0_37 *)a6;
                    if (v8 != NULL) {
                        *(uint32_u *)local_68 = f64_to_i32_trunc(v8->f0x40_f64);
                        *(uint32_u *)&local_68[4] = f64_to_i32_trunc(v8->f0x48_f64);
                    }
                    v9 = (void *)sub_14159c5b0(a1, v1->f0x10_64);
                } else {
                    v10 = *(ptr_u *)(v1->f0x10_64 + 112);
                    if (v10 == NULL) {
                        return;
                    }
                    v11 = (struct s_14159e4d0_36 *)sub_141595220(v10);
                    if (v11 == NULL) {
                        return;
                    }
                    v9 = (void *)v11->f0x18_64;
                    if (v9 == NULL) {
                        return;
                    }
                }
                *(uint8_t *)a2 = (uint8_t)sub_1413a3440(v2, v9, &local_60, local_68, a4, a7);
                return;
            }
            v12 = (struct s_14159e4d0_35 *)v1->f0x10_64;
            v13 = f64_to_i32_trunc(v12->f0x48_f64);
            v14 = f64_to_i32_trunc(v12->f0x40_f64);
            local_54 = v13;
            local_58 = v14;
            *(uint32_u *)local_50 = v14 + 1;
            *(uint32_u *)&local_50[4] = v13 + 1;
            v15 = a4 == 0 ? 1 : a4;
        } else {
            v16 = (struct s_14159e4d0_35 *)v1->f0x10_64;
            v17 = v16->f0x50_f64;
            v18 = v16->f0x58_f64;
            v19 = v16->f0x40_f64 + v18;
            v20 = v16->f0x48_f64 + v17;
            local_58 = f64_to_i32_trunc(v17);
            local_54 = f64_to_i32_trunc(v18);
            *(uint32_u *)local_50 = f64_to_i32_trunc(v20);
            *(uint32_u *)&local_50[4] = f64_to_i32_trunc(v19);
            v15 = a4;
        }
        *(uint8_t *)a2 = (uint8_t)sub_1413a3340(v2, &local_60, &local_58, v15);
        return;
    }
    v7 = 2015;
L_b18:
    v21 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165ad20(v21, sub_141613380(&local_58, v7, v21));
    v22 = *(ptr_u *)local_50;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 != 1) {
        return;
    }
    sub_1413c5580(v22);
    return;
}
