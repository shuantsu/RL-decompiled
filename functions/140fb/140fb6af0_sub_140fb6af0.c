/* sub_140fb6af0 @ 0x140fb6af0
 * 519 bytes, 38 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb6b66 sub_140fe2f40
 *   0x140fb6b81 (indirect)
 *   0x140fb6b8d sub_140f9a400
 *   0x140fb6be0 sub_140fe2f40
 *   0x140fb6bfb (indirect)
 *   0x140fb6c1f sub_140fe2f40
 *   0x140fb6c3a (indirect)
 *   0x140fb6c8f (indirect)
 *   0x140fb6c9c void AK::MemoryMgr::Free(int, void*)
 *   0x140fb6cb9 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb6cd6 void AK::MemoryMgr::Free(int, void*)
 * structure: 16 ifs, 1 switches, 2 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_140fb6af0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb6af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fb6af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fb6af0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_140fb6af0_32 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[140];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6af0_0) == 204, "");

struct s_140fb6af0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint64_t f0x14_64; /* struct s_140f9a400_0 * */
            uint8_t _pad_0x1c[12];
            uint64_t f0x28_64; /* struct s_140fb6af0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64; /* struct s_140fb6af0_34 * */
            uint64_t f0xc_64; /* struct s_140fb6af0_34 * */
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6af0_32) == 48, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb6af0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6af0_33) == 24, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb6af0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[92];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6af0_34) == 120, "");

// 0x140fb6af0 sub_140fb6af0 (519 bytes)
// likely: that there is no result (heuristic)
void sub_140fb6af0(struct s_140fb6af0_0 *a1)
{
    struct s_140fb6af0_32 *v1, *v2, *v15;
    uint32_t v3, v5, v8, v12, v16;
    struct s_140fb6af0_33 *v4;
    struct s_140f9a400_0 *v6;
    struct s_140fb6af0_34 *v7, *v9;
    uint64_t v10, v13;
    void *v11, *v14;

    v1 = (struct s_140fb6af0_32 *)a1->f0x10_64;
    if ((uint64_t)v1 == a1->f0x18_64) {
        return;
    }
    do {
        v2 = (uint64_t)v1 != a1->f0x18_64 ? v1 : NULL;
        v3 = (uint32_t)v2->f0x2_16 - 1;
        if (v3 <= 62) {
            switch ((int64_t)(int32_t)v3) {
            case 0:
                sub_140fe2f40(*(uint64_u *)&g_142517c18, v2->f0xc_32);
                v4 = (struct s_140fb6af0_33 *)v2->f0x28_64;
                v5 = v4->f0x14_32;
                v4->f0x14_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 3)(v4) /* likely */;
                }
                v6 = (struct s_140f9a400_0 *)v2->f0x14_64;
                if (v6 != NULL) {
                    sub_140f9a400(v6);
                }
                break;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 36: case 37: case 38: case 40: case 41: case 43: case 44: case 45: case 46: case 47: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 58: case 59: case 61:
                break;
            case 17:
                if (v2->f0xc_64 != 0) {
                    AK__MemoryMgr__Free(0) /* likely */;
                    v2->f0xc_64 = 0;
                }
                break;
            case 24:
                if (v2->f0xc_32 == 3) {
                    sub_140fe2f40(*(uint64_u *)&g_142517c18, *(uint32_u *)(v2->f0x4_64 + 116));
                    v7 = (struct s_140fb6af0_34 *)v2->f0x4_64;
                    v8 = v7->f0x14_32;
                    v7->f0x14_32 = v8 - 1;
                    if (v8 == 1) {
                        VCALL(v7, 3)(v7) /* likely */;
                    }
                }
                v9 = (struct s_140fb6af0_34 *)v2->f0x4_64;
                goto L_b16;
            case 33: case 39:
                goto L_b15;
            case 34:
                sub_140fe2f40(*(uint64_u *)&g_142517c18, v2->f0x18_32);
                goto L_b15;
            case 35:
                v9 = (struct s_140fb6af0_34 *)v2->f0xc_64;
                if (v9 != NULL) goto L_b16;
                break;
            case 42:
                AK__MemoryMgr__Free(0) /* likely */;
                v2->f0x4_64 = 0;
                break;
            case 48:
                v10 = v2->f0x4_64;
                goto L_b34;
            case 56:
                v11 = (void *)a1->f0xc0_64;
                v12 = v2->f0x4_32;
                v13 = ((uint64_t)a1->f0xc8_32 << 5) + (uint64_t)v11;
                if ((uint64_t)v11 != v13) {
                    while (*(uint32_u *)v11 != v12) {
                        v11 = v11 + 32;
                        if ((uint64_t)v11 == v13) break;
                    }
                }
                v14 = (void *)((uint64_t)v11 == v13 ? 0 : (uint64_t)v11 + 8);
                if (v14 != NULL) {
                    ((fn_t)*(uint64_u *)(v14 + 8))((void *)v2 + 8, (uint32_t)v2->f0x0_16 - 4, v14) /* likely */;
                }
                break;
            case 60:
                v10 = v2->f0x14_64;
                goto L_b34;
            case 62:
                v15 = (void *)v1 + ((uint64_t)(a1->f0x30_32 + 3) & 0xfffffffc);
                goto L_b9;
            default:
                __unreachable();
            }
        }
    L_b8:
        v15 = (struct s_140fb6af0_32 *)((((uint64_t)v2->f0x0_16 + 3) & 0xfffffffc) + a1->f0x10_64);
    L_b9:
        if ((uint64_t)v15 < a1->f0x28_64) goto continue_b11;
        v15 = (struct s_140fb6af0_32 *)a1->f0x20_64;
        goto continue_b11;
    L_b34:
        if (v10 == 0) goto L_b8;
        AK__MemoryMgr__Free(0) /* likely */;
        goto L_b8;
    L_b15:
        v9 = (struct s_140fb6af0_34 *)v2->f0xc_64;
    L_b16:
        v16 = v9->f0x14_32;
        v9->f0x14_32 = v16 - 1;
        if (v16 != 1) goto L_b8;
        VCALL(v9, 3)(v9) /* likely */;
        goto L_b8;
    continue_b11:
        a1->f0x10_64 = (uint64_t)v15;
        v1 = (struct s_140fb6af0_32 *)a1->f0x10_64;
    } while ((uint64_t)v1 != a1->f0x18_64);
    return;
}
