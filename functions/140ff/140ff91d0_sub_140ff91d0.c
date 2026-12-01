/* sub_140ff91d0 @ 0x140ff91d0
 * 465 bytes, 29 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff920b class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140ff9265 sub_140ff8d60
 *   0x140ff932b sub_14105bcb0
 *   0x140ff9372 sub_14170a484
 *   0x140ff9397 sub_14170a418
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142518a00 g_142518a00 read 8
 *   0x142518a08 g_142518a08 read|write 4
 *   0x142518a0c g_142518a0c read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_140ff91d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff91d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64 */

struct s_140ff91d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff91d0_32) == 96, "");

struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff91d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff91d0_33 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff91d0_33) == 60, "");

struct s_140ff91d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff91d0_34) == 100, "");

// 0x140ff91d0 sub_140ff91d0 (465 bytes)
// likely: that there is no result (heuristic)
void sub_140ff91d0(struct class_141f1ab38 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    struct s_140ff91d0_32 *gs_base; // = gs_base at entry
    void *v1, *v8;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v6, v9, v10;
    struct s_140ff91d0_33 *v5;
    uint16_t v7, v11;

    v1 = (void *)a5;
    v2 = a7;
    v3 = a6;
    if (*(uint64_u *)&g_142518a00 == 0) {
        return;
    }
    if (a2 == 0 || a3 == -1) {
        return;
    }
    v4 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a3);
    if (v4 == 0) {
        return;
    }
    if (*(uint64_u *)&g_142518a00 != 0) {
        v5 = (struct s_140ff91d0_33 *)a1->f0x10_64;
        while (v5 != NULL) {
            if (v5->f0x38_32 != a2) goto continue_140ff9245;
            if ((v5->f0x2c_32 == a4 || a4 == 0) && v5->f0x10_64 == v4) {
                if (v5 != NULL) goto L_b13;
                break;
            }
        continue_140ff9245:
            v5 = (struct s_140ff91d0_33 *)v5->f0x8_64;
        }
    }
    v5 = (struct s_140ff91d0_33 *)sub_140ff8d60(a1, a2, a4, v4, 0);
    if (v5 == NULL) {
        return;
    }
L_b13:
    if (v3 == 0) {
        return;
    }
    v6 = gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3);
    v7 = 0;
    do {
        v8 = v1 + (uint64_t)v7 * 20;
        v9 = *(uint64_u *)(v8 + 12);
        if (v2 == 0) goto continue_b18;
        if (*(int32_u *)&g_142518a0c > *(int32_u *)(*(uint64_u *)v6 + 96)) {
            sub_14170a484(&g_142518a0c);
            if (*(uint32_u *)&g_142518a0c == -1) {
                *(uint32_u *)&g_142518a08 = *(uint32_u *)&g_14238fe74 * 3600;
                sub_14170a418(&g_142518a0c);
            }
        }
        v10 = v9 - a1->f0x38_64;
        v9 = v10 > *(uint32_u *)&g_142518a08 ? 0 : v10;
    continue_b18:
        sub_14105bcb0(v5, v8, (uint32_t)v9);
        v11 = v7 + 1;
        v7 = v11;
    } while (v7 < v3);
    return;
}
