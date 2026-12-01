/* sub_141034890 @ 0x141034890
 * 700 bytes, 47 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410348d5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141034964 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410349a3 sub_1410333f0
 *   0x141034a01 sub_140fa6210
 *   0x141034a5e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141034a6b class_141f1b840::class_141f1b840
 *   0x141034a8e (indirect)
 *   0x141034a9e (indirect)
 *   0x141034aa8 void AK::MemoryMgr::Free(int, void*)
 *   0x141034ab9 sub_141000a70
 *   0x141034b0c memmove (import)
 *   0x141034b17 class_141f1cf78::class_141f1cf78
 *   0x141034b24 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_141034710
 * structure: 29 ifs, 0 switches, 3 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1cf78 g_141f1cf78 stored
 * interface:
 *   signature: i64@rax sub_141034890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141000a70_1; /* likely: accessed elsewhere (types.h) */

struct s_141034890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct class_3426 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034890_1) == 96, "");

struct s_141034890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141034890_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141034890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034890_0) == 24, "");

struct s_141034890_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034890_32) == 16, "");

struct s_141034890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034890_33) == 16, "");

struct class_141f1cf78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x30_8 */

struct class_141f1b840; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141034890 sub_141034890 (700 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_141034890(struct s_141034890_0 *a1, struct s_141034890_1 *a2, struct s_141000a70_1 *a3, uint64_t a4)
{
    struct s_141034890_32 *v1, *v9, *v19;
    void *v2, *v5, *v6, *v10, *v18, *v20, *v23;
    uint64_t v3, v4, v12, v13, v15, v22, v24;
    struct class_141f1cf78 *v7;
    bool v8;
    uint32_t v11, v14, v21;
    struct class_141f1b840 *v16;
    struct class_141f1b840 *v17;

    if (a2 == NULL) {
        return sub_141034710(a1, a3, 1);
    }
    v1 = (struct s_141034890_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_141034890_32 *)AK__MemoryMgr__Malloc(4, 16) /* likely */;
        if (v1 == NULL) {
            a1->f0x10_64 = 0;
            return NULL;
        }
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        a1->f0x10_64 = (uint64_t)v1;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = ((uint64_t)v1->f0x8_32 << 4) + (uint64_t)v2;
    if ((uint64_t)v2 != v3) {
        while (*(uint64_u *)v2 != (uint64_t)a2) {
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    v4 = (uint64_t)v2 == v3 ? 0 : (uint64_t)v2 + 8;
    if (v4 == 0) {
        v5 = *(ptr_u *)(a1->f0x0_64 + 8);
        v6 = (void *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
        v7 = (struct class_141f1cf78 *)AK__MemoryMgr__Malloc(4, 56) /* likely */;
        if (v7 == NULL) {
            return NULL;
        }
        v7->f0x20_64 = 0;
        v7->f0x28_64 = 0;
        v7->vt = (void *)&g_141f1cf78;
        v7->f0x30_8 = 0;
        v7->f0x8_64 = (uint64_t)a3;
        v7->f0x10_64 = (uint64_t)a2;
        v7->f0x18_64 = 0;
        v8 = v6 == NULL;
        if (!v8) {
            sub_1410333f0((void *)v7 + 32, v6);
            if (!v8 && v7->f0x28_32 != *(uint32_u *)(v6 + 8)) goto L_b40;
        }
        v9 = (struct s_141034890_32 *)a1->f0x10_64;
        v10 = (void *)v9->f0x0_64;
        v11 = v9->f0x8_32;
        v12 = ((uint64_t)v11 << 4) + (uint64_t)v10;
        if ((uint64_t)v10 != v12) {
            while (*(uint64_u *)v10 != (uint64_t)a2) {
                v10 = v10 + 16;
                if ((uint64_t)v10 == v12) break;
            }
        }
        v13 = (uint64_t)v10 == v12 ? 0 : (uint64_t)v10 + 8;
        if (v13 == 0) {
            if (v11 >= v9->f0xc_32) {
                if ((uint8_t)sub_140fa6210(v9) == 0) goto L_b40;
            }
            if (v11 >= v9->f0xc_32) goto L_b40;
            v14 = v9->f0x8_32;
            v9->f0x8_32 = v14 + 1;
            v15 = ((uint64_t)v14 << 4) + v9->f0x0_64;
            if (v15 == 0) goto L_b40;
            *(ptr_u *)v15 = a2;
            *(ptr_u *)(v15 + 8) = v7;
            if (v15 == -8) goto L_b40;
        } else {
            *(ptr_u *)v13 = v7;
        }
        if (a3 == NULL) {
            return (void *)v7;
        }
        v16 = (struct class_141f1b840 *)a2->f0x28_64;
        if (v16 == NULL) {
            v17 = (struct class_141f1b840 *)AK__MemoryMgr__Malloc(4, 72) /* likely */;
            if (v17 == NULL) goto L_b32;
            v16 = (struct class_141f1b840 *)class_141f1b840__ctor(v17);
            if (v16 == NULL) goto L_b32;
            a2->f0x28_64 = (uint64_t)v16;
            v18 = (void *)(uint64_t)v16->vt;
            v16->f0x8_64 = (uint64_t)a2;
            if ((uint32_t)((struct class_141f1b840_vtbl *)v18)->vf1(v16, a2->f0x58_64) /* likely */ != 1) {
                v16->vt->vf0_deleting_dtor(v16, 0) /* likely */;
                AK__MemoryMgr__Free(4) /* likely */;
                a2->f0x28_64 = 0;
                goto L_b32;
            }
        }
        if ((uint32_t)sub_141000a70(v16, a3) == 1) {
            return (void *)v7;
        }
    L_b32:
        v19 = (struct s_141034890_32 *)a1->f0x10_64;
        v20 = (void *)v19->f0x0_64;
        v21 = v19->f0x8_32;
        v22 = ((uint64_t)v21 << 4) + (uint64_t)v20;
        if ((uint64_t)v20 != v22) {
            v23 = v20;
            while (*(uint64_u *)v23 != (uint64_t)a2) {
                v23 = v23 + 16;
                if ((uint64_t)v23 == v22) goto L_b40;
            }
            v24 = ((uint64_t)(v21 - 1) << 4) + (uint64_t)v20;
            if ((uint64_t)v23 < v24) {
                memmove(v23, v23 + 16, (uint32_t)(v24 - (uint64_t)v23) & 0xfffffff0) /* likely */;
            }
            v19->f0x8_32 = v19->f0x8_32 - 1;
        }
    L_b40:
        class_141f1cf78__ctor(v7);
        AK__MemoryMgr__Free(4) /* likely */;
        return NULL;
    }
    return *(ptr_u *)v4;
}
