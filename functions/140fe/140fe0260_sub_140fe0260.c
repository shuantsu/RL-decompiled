/* sub_140fe0260 @ 0x140fe0260
 * 377 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe02a5 sub_140fdfa20
 *   0x140fe02e4 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fe0301 memcpy (import)
 *   0x140fe031d memcpy (import)
 *   0x140fe0335 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe0361 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fe037a memcpy (import)
 *   0x140fe0391 memcpy (import)
 *   0x140fe03ad void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe0260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint32_t f0x5_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0260_1) == 9, "");

struct s_140fe0260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[5];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0260_0) == 64, "");

// 0x140fe0260 sub_140fe0260 (377 bytes)
// likely: the result (heuristic)
int32_t sub_140fe0260(struct s_140fe0260_0 *a1, struct s_140fe0260_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v14, v15, v16, v17;
    uint8_t v6, v12;
    void *v7, *v11, *v13;

    v1 = a2->f0x5_32;
    v2 = v1 * 5 + (uint64_t)&a2->f0x5_32;
    v3 = *(uint32_u *)(v2 + 4);
    a1->f0x28_16 = a2->f0x4_8;
    a1->f0x2a_8 = *(uint8_t *)(v2 + 8);
    v4 = sub_140fdfa20((void *)a1 + 24, v2 + 9, v3, v1);
    if ((uint32_t)v4 != 1) {
        return v4;
    }
    v5 = a1->f0x30_64;
    v6 = *(uint8_t *)(v3 + v2 + 9);
    v7 = (void *)(v2 + 10 + v3);
    if (v6 == 0) {
        if (v5 != 0) {
            AK__MemoryMgr__Free(1) /* likely */;
            a1->f0x30_64 = 0;
        }
    } else {
        v8 = (uint32_t)((uint64_t)v6 + 4) & 0xfffffffc;
        v9 = (uint64_t)v6 << 2;
        v10 = AK__MemoryMgr__Realloc(1, v5, v8 + v9) /* likely */;
        if (v10 == 0) {
            return 52;
        }
        *(uint8_t *)v10 = v6;
        memcpy(v10 + 1, v7, v6) /* likely */;
        v11 = v7 + v6;
        memcpy(v8 + v10, v11, v9) /* likely */;
        a1->f0x30_64 = v10;
        v7 = v11 + v9;
    }
    v12 = *(uint8_t *)v7;
    v13 = v7 + 1;
    v14 = a1->f0x38_64;
    if (v12 == 0) {
        if (v14 != 0) {
            AK__MemoryMgr__Free(1) /* likely */;
            a1->f0x38_64 = 0;
        }
    } else {
        v15 = (uint32_t)((uint64_t)v12 + 4) & 0xfffffffc;
        v16 = (uint64_t)v12 << 3;
        v17 = AK__MemoryMgr__Realloc(1, v14, v15 + v16) /* likely */;
        if (v17 == 0) {
            return 52;
        }
        *(uint8_t *)v17 = v12;
        memcpy(v17 + 1, v13, v12) /* likely */;
        memcpy(v15 + v17, v13 + v12, v16) /* likely */;
        a1->f0x38_64 = v17;
    }
    return 1;
}
