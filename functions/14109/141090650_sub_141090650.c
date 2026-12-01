/* sub_141090650 @ 0x141090650
 * 571 bytes, 34 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141090679 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109069f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109072f sub_14108d5b0
 *   0x141090739 sub_14108e6d0
 *   0x141090749 sub_1410976e0
 *   0x141090753 sub_141098570
 *   0x1410907a1 sub_141094a20
 *   0x1410907b3 sub_141093eb0
 *   0x1410907e8 sub_14108d5b0
 *   0x1410907f6 sub_14108d5b0
 *   0x141090808 void AK::MemoryMgr::Free(int, void*)
 *   0x14109084e sub_14108d5b0
 *   0x14109085c sub_14108d5b0
 *   0x14109086a void AK::MemoryMgr::Free(int, void*)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21ea8 g_141f21ea8 stored
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_141090650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141090650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_141090650_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090650_1) == 272, "");

struct s_141090650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141090650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090650_0) == 80, "");

struct s_141090650_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090650_3) == 24, "");

struct s_141090650_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090650_2) == 120, "");

struct s_141090650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141090650_2 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090650_32) == 52, "");

struct class_141f21ea8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x20_64 */

struct s_1410976e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141090650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3538 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090650_33) == 32, "");

// 0x141090650 sub_141090650 (571 bytes)
// likely: the result (heuristic)
int32_t sub_141090650(struct s_141090650_0 *a1, struct s_141090650_1 *a2, struct s_141090650_2 *a3, struct s_141090650_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v9;
    uint32_t v2, v12, v17;
    uint64_t v3, v8, v10, v15, v16;
    struct s_141090650_32 *v4, *v11;
    struct class_141f21ea8 *v5;
    struct s_1410976e0_0 *v6;
    struct s_141090650_2 *v7, *v13, *v14, *v18, *v19;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_141090650_32 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
    if (v4 == NULL) {
        return 2;
    }
    v4->f0x30_32 = 1;
    v4->f0x8_64 = 0;
    v5 = (struct class_141f21ea8 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
    if (v5 != NULL) {
        v5->f0x18_32 = 0;
        v5->vt = (void *)&g_141f21ea8;
        v5->f0x20_64 = 0;
        v4->f0x10_32 = a4->f0x0_32;
        v4->f0x14_32 = a4->f0x4_32;
        v4->f0x18_64 = v3;
        v4->f0x20_32 = (int64_t)((int32_t)a4->f0x10_32 * (uint64_t)*(uint32_u *)&g_14238fe74) / 1000;
        v4->f0x24_32 = v2;
        if (a3 == NULL) {
            v6 = (struct s_1410976e0_0 *)(uint64_t)v2;
        } else {
            a3->f0x50_32 = a3->f0x50_32 + 1;
            a3->f0x70_64 = v3;
            v7 = (struct s_141090650_2 *)v4->f0x8_64;
            v4->f0x8_64 = (uint64_t)a3;
            if (v7 != NULL) {
                sub_14108d5b0(v7);
            }
            v6 = (struct s_1410976e0_0 *)sub_14108e6d0(a3, 0);
            if (v6 == NULL) {
                v4->f0x28_32 = 0;
            } else {
                v8 = sub_1410976e0(v6);
                v6 = (struct s_1410976e0_0 *)sub_141098570(v6);
                v4->f0x28_32 = (uint32_t)v8 + (uint32_t)(uint64_t)v6;
            }
        }
        if (v1 == 0 || a4->f0x14_32 == 0) {
            v9 = 0;
        } else {
            v9 = 1;
        }
        v4->f0x2c_8 = v9;
        v10 = a1->f0x48_64;
        if (v10 != 0) {
            v4->f0x0_64 = v10;
            a1->f0x48_64 = (uint64_t)v4;
        } else {
            a1->f0x48_64 = (uint64_t)v4;
            v4->f0x0_64 = 0;
        }
        v5->f0x8_64 = sub_141093eb0((void *)a2 + 264, v3 - sub_141094a20(a2, 0));
        v4->f0x30_32 = v4->f0x30_32 + 1;
        v11 = (struct s_141090650_32 *)v5->f0x20_64;
        v5->f0x20_64 = (uint64_t)v4;
        if (v11 != NULL) {
            v12 = v11->f0x30_32;
            v11->f0x30_32 = v12 - 1;
            if (v12 == 1) {
                v13 = (struct s_141090650_2 *)v11->f0x8_64;
                v11->f0x8_64 = 0;
                if (v13 != NULL) {
                    sub_14108d5b0(v13);
                }
                v14 = (struct s_141090650_2 *)v11->f0x8_64;
                if (v14 != NULL) {
                    sub_14108d5b0(v14);
                    v11->f0x8_64 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
            }
        }
        v15 = a2->f0x108_64 + 24;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            v5->f0x10_64 = v16;
            *(ptr_u *)v15 = v5;
            return 1;
        }
        *(ptr_u *)v15 = v5;
        v5->f0x10_64 = v16;
        return 1;
    }
    v17 = v4->f0x30_32;
    v4->f0x30_32 = v17 - 1;
    if (v17 != 1) {
        return 2;
    }
    v18 = (struct s_141090650_2 *)v4->f0x8_64;
    v4->f0x8_64 = 0;
    if (v18 != NULL) {
        sub_14108d5b0(v18);
    }
    v19 = (struct s_141090650_2 *)v4->f0x8_64;
    if (v19 != NULL) {
        sub_14108d5b0(v19);
        v4->f0x8_64 = 0;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    return 2;
}
