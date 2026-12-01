/* sub_140a3af40 @ 0x140a3af40
 * 704 bytes, 21 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3af85 (indirect)
 *   0x140a3afa2 sub_1409c0fc0
 *   0x140a3afc5 sub_140598e20
 *   0x140a3afe5 sub_1409c0660
 *   0x140a3b081 sub_140a5aca0
 *   0x140a3b0e2 sub_1405778a0
 *   0x140a3b133 (indirect)
 *   0x140a3b142 sub_1405778a0
 *   0x140a3b195 (indirect)
 *   0x140a3b1bf sub_140a386c0
 * tail calls:
 *   sub_140a3d920
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a3af40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a3af40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140a3af40_32 * */
    uint64_t f0x38_64; /* struct s_140598e20_0 * */
    uint64_t f0x40_64; /* struct s_140574680_0 * */
    uint64_t f0x48_64; /* struct s_140a3af40_34 * */
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3af40_0) == 89, "");

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3af40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3af40_2) == 88, "");

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3af40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3af40_32) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a3af40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3af40_33) == 16, "");

struct s_140a3af40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[860];
    uint16_t f0x3c4_16;
    uint16_t f0x3c6_16;
    uint16_t f0x3c8_16;
    uint16_t f0x3ca_16;
    uint16_t f0x3cc_16;
    uint16_t f0x3ce_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3af40_34) == 976, "");

// 0x140a3af40 sub_140a3af40 (704 bytes)
// likely: that there is no result (heuristic)
void sub_140a3af40(struct s_140a3af40_0 *a1, struct s_140a3d920_1 *a2, struct s_140a3af40_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6)
{
    struct s_140a3af40_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v17, v20;
    void *v3, *v18, *v21;
    struct s_140598e20_0 *v4;
    struct s_140574680_0 *v5;
    struct s_140a3af40_33 *v11;
    float v12, v13, v14;
    struct s_140a3af40_34 *v15;
    uint16_t v16, v19;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a3af40_32 *)a1->f0x30_64;
    v2 = a5;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 320, v1, a3, a4, v2, a2);
    v4 = (struct s_140598e20_0 *)a1->f0x38_64;
    if (v4 != NULL) {
        if (a1->f0x40_64 != 0) {
            sub_140598e20(v4, a3, a4, v2, a2);
            v5 = (struct s_140574680_0 *)a1->f0x40_64;
            sub_1409c0660((void *)v5 + 280, v5, a3, a4, v2, a2);
        }
    }
    if ((a1->f0x58_8 & 1) != 0) {
        v6 = *(uint32_u *)&g_1422b1540;
        v7 = *(uint32_u *)&g_1422b1544;
        v8 = *(uint32_u *)&g_1422b1548;
        v9 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_58 = v6;
        *(uint32_u *)&local_58[4] = v7;
        *(uint32_u *)&local_58[8] = v8;
        *(uint32_u *)&local_58[12] = v9;
        *(uint32_u *)local_48 = v6;
        *(uint32_u *)&local_48[4] = v7;
        *(uint32_u *)&local_48[8] = v8;
        *(uint32_u *)&local_48[12] = v9;
        if (a3 != NULL) {
            v10 = *(uint32_u *)&g_1423b8e00;
            *(uint128_u *)local_58 = *(uint128_u *)((void *)a3 + 208);
            if (v10 != 0 && (a3->f0x54_32 & 0x201) == 513) {
                v11 = (struct s_140a3af40_33 *)sub_140a5aca0(a3, local_38);
                v12 = *(float_u *)&local_58[4];
                *(float_u *)local_58 = *(float_u *)local_58 + v11->f0x0_f32;
                v13 = *(float_u *)&local_58[8];
                *(float_u *)&local_58[4] = v12 + v11->f0x4_f32;
                v14 = *(float_u *)&local_58[12];
                *(float_u *)&local_58[8] = v13 + v11->f0x8_f32;
                *(float_u *)&local_58[12] = v14 + v11->f0xc_f32;
            }
            *(uint128_u *)local_48 = *(uint128_u *)((void *)a3 + 224);
        }
        v15 = (struct s_140a3af40_34 *)a1->f0x48_64;
        if ((v15->f0x20_8 & 1) == 0) {
            sub_1405778a0(v15);
        }
        v16 = v15->f0x3c8_16;
        v17 = v16 > 15 ? 16 : (uint32_t)v16;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 134)(v18, v15->f0x60_64, v15->f0x3c4_16, v15->f0x3c6_16, v17, local_58, 0xffffffff) /* likely */;
        }
        if ((v15->f0x20_8 & 1) == 0) {
            sub_1405778a0(v15);
        }
        v19 = v15->f0x3ce_16;
        v20 = v19 > 15 ? 16 : (uint32_t)v19;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 134)(v21, v15->f0x60_64, v15->f0x3ca_16, v15->f0x3cc_16, v20, local_48, 0xffffffff) /* likely */;
        }
    }
    sub_140a386c0(a1->f0x48_64, a3, a4, v2, a2, a6, a1->f0x54_32) /* likely */;
    sub_140a3d920(a1, a2, a3, a4, v2, a6, shadow_0) /* likely */; return;
}
