/* sub_140f65620 @ 0x140f65620
 * 333 bytes, 24 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f656bc sub_1405ca510
 *   0x140f656ed sub_140f4c230
 *   0x140f65725 sub_140da76d0
 *   0x140f65736 sub_140da76d0
 * structure: 16 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f65620(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee0db0; /* likely: a class, its layout is in types.h; fields used here: f0x240_64, f0x248_32, f0x2a0_64, f0x2a8_32 */

struct s_140f65620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140f65620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65620_32) == 112, "");

struct s_140f65620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65620_33) == 88, "");

struct s_140f65620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140f65620_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65620_34) == 112, "");

struct s_140f65620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65620_35) == 124, "");

struct s_140f65620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f65620_37 * */
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64; /* struct s_140da76d0_0 * */
    uint64_t f0xb0_64; /* struct s_140da76d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65620_36) == 184, "");

struct s_140f65620_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f65620_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65620_37) == 136, "");

struct s_140da76d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f65620 sub_140f65620 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140f65620(struct class_141ee0db0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v12;
    int32_t v2, v9, v16;
    struct s_140f65620_33 *v3;
    void *v7;
    struct s_140f65620_35 *v8;
    int64_t v10;
    struct s_140f65620_36 *v11;
    struct s_140f65620_37 *v13;
    struct s_140da76d0_0 *v14;
    struct s_140da76d0_0 *v15;

    if ((int32_t)a1->f0x248_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(v1 + a1->f0x240_64) + 104);
        if (v3 == NULL) goto continue_b20;
        v4 = a1->f0x2a0_64;
        v5 = v3->f0x50_64;
        v6 = v4 + ((int64_t)(int32_t)a1->f0x2a8_32 << 3);
        v7 = (void *)v4;
        while ((uint64_t)v7 < v6) {
            if (*(uint64_u *)v7 == v5) {
                if ((uint32_t)(((uint64_t)v7 - v4) >> 3) != -1) goto continue_b20;
                break;
            }
            v7 = v7 + 8;
        }
        sub_1405ca510(v3, a2);
        v8 = *(ptr_u *)(*(uint64_u *)(v1 + a1->f0x240_64) + 104);
        v9 = v8->f0x78_32 - 1;
        if (v9 < 0) goto continue_b20;
        v10 = v9;
        do {
            v11 = *(ptr_u *)(v8->f0x70_64 + (v10 << 3));
            if (v11 == NULL) goto continue_b14;
            v12 = sub_140f4c230();
            if (v12 != 0) {
                v13 = (struct s_140f65620_37 *)v11->f0x50_64;
                if (v13 == NULL) goto continue_b14;
                while ((uint64_t)v13 != v12) {
                    v13 = (struct s_140f65620_37 *)v13->f0x80_64;
                    if (v13 == NULL) goto continue_b14;
                }
            }
            v14 = (struct s_140da76d0_0 *)v11->f0xa8_64;
            if (v14 != NULL) {
                sub_140da76d0(v14);
            }
            v15 = (struct s_140da76d0_0 *)v11->f0xb0_64;
            if (v15 == NULL) goto continue_b20;
            sub_140da76d0(v15);
            goto continue_b20;
        continue_b14:
            v10 = v10 - 1;
        } while (v10 > -1);
    continue_b20:
        v16 = v2 + 1;
        v1 = v1 + 8;
        v2 = v16;
    } while (v2 < (int32_t)a1->f0x248_32);
    return;
}
