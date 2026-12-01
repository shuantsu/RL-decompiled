/* sub_140d9d290 @ 0x140d9d290
 * 473 bytes, 29 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9d2e3 sub_140da7640
 *   0x140d9d2fc void AK::SoundEngine::StopAll(uint64_t)
 *   0x140d9d360 enum AKRESULT AK::SoundEngine::SetGameObjectAuxSendValues(uint64_t, struct AkAuxSendValue*, unsigned int)
 *   0x140d9d372 enum AKRESULT AK::SoundEngine::SetGameObjectOutputBusVolume(uint64_t, uint64_t, float)
 *   0x140d9d391 sub_14030ad50
 *   0x140d9d39d sub_14030ad50
 *   0x140d9d3a9 sub_14030ad50
 *   0x140d9d3c9 (indirect)
 *   0x140d9d3da sub_140da8190
 *   0x140d9d3f5 sub_140da3c30
 *   0x140d9d40d TryEnterCriticalSection (import)
 *   0x140d9d41e EnterCriticalSection (import)
 *   0x140d9d42e sub_140da3bb0
 *   0x140d9d43c sub_140da3b30
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140d9d290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[180];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint8_t _pad_0x144[156];
    uint64_t f0x1e0_64; /* struct s_140da3c30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d290_0) == 488, "");

struct s_140d9d290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d290_32) == 144, "");

struct s_140d9d290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[40];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d290_33) == 188, "");

struct s_140d9d290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d290_34) == 1888, "");

struct s_140da8190_0; /* likely: accessed elsewhere (types.h) */

struct s_140da3c30_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9d290 sub_140d9d290 (473 bytes)
// likely: that there is no result (heuristic)
void sub_140d9d290(struct s_140d9d290_0 *a1, uint64_t a2)
{
    int32_t v1, v5;
    int64_t v2, v6;
    struct s_140d9d290_32 *v3;
    uint64_t v4, v8;
    struct s_140d9d290_33 *v7;
    uint32_t v9;
    struct s_140d9d290_34 *v10;
    void *v11, *v14;
    struct s_140da8190_0 *v12;
    struct s_140da3c30_0 *v13;

    v1 = a1->f0x80_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b7;
            v4 = v3->f0x88_64;
            if (a2 == 0 || v4 == 0 || v4 == a2) {
                sub_140da7640(v3);
            }
        continue_b7:
            v2 = v2 - 1;
        } while (v2 > -1);
    }
    if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__StopAll(2);
    }
    v5 = a1->f0x140_32 - 1;
    if (v5 >= 0) {
        v6 = v5;
        do {
            v7 = *(ptr_u *)(a1->f0x138_64 + (v6 << 3));
            if (v7 == NULL) goto continue_b23;
            v8 = v7->f0x88_64;
            if (a2 != 0 && v8 != 0 && v8 != a2) goto continue_b23;
            if (a1->f0x1e0_64 != 0) {
                AK__SoundEngine__SetGameObjectAuxSendValues(v7, 0, 0);
                AK__SoundEngine__SetGameObjectOutputBusVolume(v7, 0xffffffffffffffff, 1.0f);
            }
            v9 = v7->f0xb8_32;
            if (((uint8_t)v9 & 2) == 0) goto continue_b23;
            v7->f0xb8_32 = v9 & 0xfffffffd;
            sub_14030ad50((void *)v7 + 336);
            sub_14030ad50((void *)v7 + 400);
            sub_14030ad50((void *)v7 + 368);
            v10 = *(ptr_u *)&g_1424fb810;
            if (v10 == NULL) goto continue_b23;
            v11 = (void *)v10->f0x758_64;
            if (v11 == NULL) goto continue_b23;
            v12 = (struct s_140da8190_0 *)VCALL(v11, 86)(v11) /* likely */;
            if (v12 != NULL) {
                sub_140da8190(v12, v7);
            }
        continue_b23:
            v6 = v6 - 1;
        } while (v6 > -1);
    }
    v13 = (struct s_140da3c30_0 *)a1->f0x1e0_64;
    if (v13 != NULL) {
        sub_140da3c30(v13);
    }
    v14 = (void *)a1 + 184;
    if ((uint32_t)TryEnterCriticalSection(v14) /* likely */ == 0) {
        EnterCriticalSection(v14) /* likely */;
    }
    sub_140da3bb0((void *)a1 + 160, 0);
    sub_140da3b30((void *)a1 + 288, 0);
    LeaveCriticalSection(v14) /* likely */; return;
}
