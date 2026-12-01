/* sub_1410b34c0 @ 0x1410b34c0
 * 549 bytes, 24 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b34ef EnterCriticalSection (import)
 *   0x1410b3544 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410b35b3 sub_1410b74f0
 *   0x1410b35e8 sub_1410b7550
 *   0x1410b3642 sub_1410b3820
 *   0x1410b367b sub_1410b39a0
 *   0x1410b36a5 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b36b7 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b36bf LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410b34c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b34c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410b34c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b34c0_0) == 20, "");

struct s_1410b34c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b34c0_2) == 12, "");

struct s_1410b34c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[43];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b34c0_1) == 150, "");

struct s_1410b34c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1410b34c0_32 * */
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b34c0_32) == 116, "");

struct s_1410b34c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[28];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[36];
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint32_t f0x64_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b34c0_33) == 192, "");

// 0x1410b34c0 sub_1410b34c0 (549 bytes)
// likely: the result (heuristic)
uint64_t sub_1410b34c0(struct s_1410b34c0_0 *a1, struct s_1410b34c0_1 *a2, struct s_1410b34c0_2 *a3, void *a4)
{
    void *v1, *v5, *v13;
    uint32_t v2, v3, v8, v9, v10, v12;
    struct s_1410b34c0_32 *v4;
    struct s_1410b34c0_33 *v6;
    uint8_t v7;
    uint64_t v11, v14;
    uint64_t local_38;
    uint8_t local_30;
    uint32_t local_2c;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    v3 = a2->f0x90_32;
    if (v2 != 0) {
        v4 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
        if (v4 != NULL) {
            while (v4->f0x0_32 != v3) {
                v4 = (struct s_1410b34c0_32 *)v4->f0x8_64;
                if (v4 == NULL) break;
            }
        }
        if (v4 != NULL) {
            v4->f0x70_32 = v4->f0x70_32 + 1;
            v5 = (void *)v4 + 120;
            LeaveCriticalSection(v1) /* likely */;
            return (uint64_t)v5;
        }
    }
    v6 = (struct s_1410b34c0_33 *)AK__MemoryMgr__Malloc(5, 192) /* likely */;
    if (v6 == NULL) {
        v5 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return (uint64_t)v5;
    }
    v6->f0x10_64 = 0;
    v5 = (void *)v6 + 120;
    v6->f0x18_32 = 0;
    v6->f0x20_64 = 0;
    v6->f0x28_32 = 0;
    v6->f0x30_64 = 0;
    v6->f0x38_32 = 0;
    v6->f0x40_64 = 0;
    v6->f0x48_32 = 0;
    v6->f0x50_64 = 0;
    v6->f0x58_64 = 0;
    v6->f0x60_64 = 0;
    v6->f0x68_32 = 0;
    v6->f0x70_32 = 0;
    v6->f0xb8_64 = 0;
    v6->f0x90_32 = 0;
    v6->f0x64_32 = a2->f0x8c_32;
    v7 = a2->f0x60_8;
    if ((uint32_t)sub_1410b74f0(v5, a2->f0x94_8, a2->f0x95_8) == 0) {
        local_38 = a3->f0x0_64;
        local_2c = a3->f0x8_32;
        local_30 = 0;
        v8 = (uint32_t)sub_1410b7550(v6, v7, &local_38);
        if (v8 == 0) {
            v6->f0x70_32 = v6->f0x70_32 + 1;
            v6->f0x0_32 = a2->f0x90_32;
            v9 = a1->f0x8_32;
            if (v9 == 0) {
                sub_1410b3820(a1, v9);
            } else if ((float)(int64_t)(uint64_t)a1->f0x10_32 / (float)(int64_t)(uint64_t)v9 > 0.9f) {
                sub_1410b3820(a1, v9);
            }
            v10 = a1->f0x8_32;
            if (v10 != 0) {
                v11 = (uint64_t)(v6->f0x0_32 % v10) << 3;
                v6->f0x8_64 = *(uint64_u *)(a1->f0x0_64 + v11);
                *(ptr_u *)(a1->f0x0_64 + v11) = v6;
                a1->f0x10_32 = a1->f0x10_32 + 1;
                LeaveCriticalSection(v1) /* likely */;
                return (uint64_t)v5;
            }
            v12 = 74;
        } else {
            v12 = v8 == -139 ? (uint32_t)74 : 16;
        }
    } else {
        v12 = 16;
    }
    *(uint32_u *)a4 = v12;
    sub_1410b39a0(v6);
    v13 = (void *)v6 + 80;
    v14 = 4;
    do {
        v13 = v13 - 16;
        if (*(uint64_u *)v13 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
        }
        v14 = v14 - 1;
    } while (v14 != 0);
    AK__MemoryMgr__Free(5) /* likely */;
    v5 = NULL;
    LeaveCriticalSection(v1) /* likely */;
    return (uint64_t)v5;
}
