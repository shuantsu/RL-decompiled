/* sub_1416e12f0 @ 0x1416e12f0
 * 733 bytes, 42 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e13b5 sub_1416ec1d0
 *   0x1416e1448 memcpy (import)
 *   0x1416e14ac memcpy (import)
 *   0x1416e1520 sub_1416e10e0
 *   0x1416e153f (indirect)
 *   0x1416e15b7 fclose (import)
 * structure: 18 ifs, 1 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420603d0 "Content-Type"
 *   0x1420603e0 "\r\n"
 * interface:
 *   signature: i64@rax sub_1416e12f0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e10e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e12f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* struct s_1416e12f0_32 * */
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e12f0_0) == 192, "");

struct s_1416e12f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e12f0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e12f0_32) == 16, "");

struct s_1416e12f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e12f0_33) == 13, "");

// 0x1416e12f0 sub_1416e12f0 (733 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e12f0(struct s_1416e12f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v9, v10, v12, v13, v15;
    uint32_t v2, v5, v16;
    struct s_1416e12f0_32 *v3;
    struct s_1416e12f0_33 *v11;
    void *v14;

    if (a3 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = a1->f0x88_32;
        v3 = (struct s_1416e12f0_32 *)a1->f0x90_64;
        if (v2 > 8) {
            v4 = 0;
            goto continue_b35;
        }
        switch ((int64_t)(int32_t)v2) {
        case 0:
            v5 = (a1->f0x80_8 & 2) != 0 ? (uint32_t)4 : 1;
            a1->f0x90_64 = a1->f0x50_64;
            a1->f0x88_32 = v5;
            a1->f0x98_64 = 0;
            v4 = 0;
            goto continue_b35;
        case 1:
            break;
        case 2:
            if (v3 != NULL) {
                if ((uint32_t)sub_1416ec1d0(v3->f0x0_64, "Content-Type", 12) == 0 || *(uint8_t *)(v3->f0x0_64 + 12) != 58) break;
                v6 = v3->f0x8_64;
                goto L_b10;
            }
            a1->f0x88_32 = 3;
            a1->f0x90_64 = 0;
            a1->f0x98_64 = 0;
            v4 = 0;
            goto continue_b35;
        case 3:
            v7 = a1->f0x98_64;
            if (v7 > 1) {
                v4 = 0;
            } else {
                v8 = 2 - v7;
                v4 = v8 > a3 ? a3 : v8;
                memcpy(a2, "\r\n" + v7, v4) /* likely */;
                a1->f0x98_64 = a1->f0x98_64 + v4;
                if (v4 != 0) goto continue_b35;
            }
            a1->f0x88_32 = 4;
            a1->f0x90_64 = 0;
            a1->f0x98_64 = 0;
            goto continue_b35;
        case 4:
            a1->f0xa8_64 = 0;
            a1->f0xb0_64 = 0;
            a1->f0xb8_64 = 0;
            a1->f0x88_32 = 7;
            a1->f0x90_64 = 0;
            a1->f0x98_64 = 0;
            v4 = 0;
            goto continue_b35;
        case 5: case 6:
            v4 = 0;
            goto continue_b35;
        case 7:
            if (a1->f0xa0_64 == 0) {
                v9 = a1->f0x28_64;
                if (v9 == 0) {
                    v4 = 0;
                } else {
                    v4 = ((fn_t)v9)(a2, 1, a3, a1->f0x40_64) /* likely */;
                }
            } else {
                v4 = sub_1416e10e0(a1, a2, a3);
            }
            if (v4 == 0) {
                a1->f0x88_32 = 8;
                a1->f0x90_64 = 0;
                a1->f0x98_64 = 0;
                if (a1->f0x18_32 == 2) {
                    v10 = a1->f0x48_64;
                    if (v10 != 0) {
                        fclose(v10) /* likely */;
                        a1->f0x48_64 = 0;
                    }
                }
            } else if (v4 < 0x10000000 || v4 + 0xffffffffeffffffe <= 0xffffffffeffffffc) goto continue_b35;
            return v1 != 0 ? v1 : v4;
        case 8:
            return v1;
        default:
            __unreachable();
        }
        if (v3 != NULL) {
            v11 = (struct s_1416e12f0_33 *)v3->f0x0_64;
            v12 = 0xffffffffffffffff;
            do {
                v12 = v12 + 1;
            } while (*(uint8_t *)((void *)v11 + v12) != 0);
            v13 = a1->f0x98_64;
            if (v12 <= v13) {
                v13 = v13 - v12;
                if (v13 >= 2) {
                    v4 = 0;
                    goto L_b21;
                }
                v12 = 2;
                v14 = (void *)"\r\n" + v13;
            } else {
                v14 = (void *)v11 + v13;
            }
            v15 = v12 - v13;
            v4 = v15 > a3 ? a3 : v15;
            memcpy(a2, v14, v4) /* likely */;
            a1->f0x98_64 = a1->f0x98_64 + v4;
            if (v4 != 0) goto continue_b35;
        L_b21:
            v16 = a1->f0x88_32;
            a1->f0x90_64 = v3->f0x8_64;
            a1->f0x88_32 = v16;
            a1->f0x98_64 = 0;
            goto continue_b35;
        }
        v6 = a1->f0x58_64;
    L_b10:
        a1->f0x88_32 = 2;
        a1->f0x90_64 = v6;
        a1->f0x98_64 = 0;
        v4 = 0;
    continue_b35:
        v1 = v1 + v4;
        if (a3 != v4) {
            a3 = a3 - v4;
            a2 = a2 + v4;
        } else {
            break;
        }
    }
    return v1;
}
