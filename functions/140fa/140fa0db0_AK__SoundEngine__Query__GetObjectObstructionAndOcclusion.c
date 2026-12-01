/* enum AKRESULT AK::SoundEngine::Query::GetObjectObstructionAndOcclusion(uint64_t, uint64_t, float&, float&) @ 0x140fa0db0
 * name: ?GetObjectObstructionAndOcclusion@Query@SoundEngine@AK@@YA?AW4AKRESULT@@_K0AEAM1@Z (symbol); C name AK__SoundEngine__Query__GetObjectObstructionAndOcclusion
 * 333 bytes, 16 blocks, 89 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa0dd4 sub_140fa1b30
 *   0x140fa0de3 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fa0e77 memcpy (import)
 *   0x140fa0ee2 sub_140fa1ef0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetObjectObstructionAndOcclusion(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa0db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0db0_32) == 16, "");

struct s_140fa0db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0db0_33) == 52, "");

// 0x140fa0db0 AK__SoundEngine__Query__GetObjectObstructionAndOcclusion (333 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetObjectObstructionAndOcclusion(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    struct s_140fa0db0_32 *v1;
    uint32_t v2, v8, v9, v14;
    struct s_140fa0db0_33 *v3;
    void *v4, *v6, *v11;
    uint64_t v5, v7, v10, v12, v13;
    uint8_t local_38[8];
    uint8_t local_30[8];

    sub_140fa1b30(local_38);
    v1 = (struct s_140fa0db0_32 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 == NULL) {
        v2 = 15;
        sub_140fa1ef0(local_38) /* likely */;
        return v2;
    }
    v3 = (struct s_140fa0db0_33 *)v1->f0x8_64;
    if (v3 == NULL) {
        v2 = 15;
        sub_140fa1ef0(local_38) /* likely */;
        return v2;
    }
    v4 = (void *)v3->f0x28_64;
    v5 = v3->f0x30_32;
    *(uint64_u *)local_30 = 0;
    v6 = v4 + v5 * 24;
    if (v4 != v6) {
        while (*(uint64_u *)v4 != a2) {
            v4 = v4 + 24;
            if (v4 == v6) break;
        }
    }
    v7 = v4 == v6 ? 0 : (uint64_t)v4 + 8;
    if (v7 != 0) {
        v8 = *(uint32_u *)(v7 + 8);
        if (v8 != 0) {
            v9 = v8 > 1 ? 1 : v8;
            v10 = (uint64_t)v9 << 4;
            memcpy(local_30, *(uint64_u *)v7, v10) /* likely */;
            if (v9 == 0) {
                v11 = *(ptr_u *)v7;
                v12 = (uint64_t)local_30 + v10;
                v13 = 1 - v9;
                do {
                    *(uint128_u *)v12 = *(uint128_u *)(v11 + ((uint64_t)(v9 - 1) << 4));
                    v12 = v12 + 16;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
        }
    }
    v14 = *(uint32_u *)local_30;
    *(uint32_u *)a3 = *(uint32_u *)&local_30[4];
    *(uint32_u *)a4 = v14;
    v2 = 1;
    sub_140fa1ef0(local_38) /* likely */;
    return v2;
}
