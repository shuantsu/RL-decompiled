/* sub_140fabba0 @ 0x140fabba0
 * 271 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fabbe0 sub_140fac1e0
 *   0x140fabc1d sub_14100e740
 *   0x140fabc34 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fabc4a sub_140fac040
 *   0x140fabc56 sub_14100dba0
 *   0x140fabc9c void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: f32@xmm0 sub_140fabba0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fabba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fabba0_32 * */
    uint64_t f0x10_64; /* struct s_14100dba0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabba0_0) == 24, "");

struct s_140fabba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabba0_32) == 392, "");

struct s_14100dba0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fac040_1; /* likely: accessed elsewhere (types.h) */

struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fabba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fac040_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabba0_33) == 40, "");

struct s_140fac040_0; /* likely: accessed elsewhere (types.h) */

// 0x140fabba0 sub_140fabba0 (271 bytes)
// likely: the result (heuristic)
float sub_140fabba0(struct s_140fabba0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v5;
    uint32_t v4, v11;
    struct s_140fac040_1 *v6;
    struct s_140fabba0_33 *v7;
    struct s_140fac040_0 *v8;
    uint128_t v9, v10;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = *(uint64_u *)(a1->f0x8_64 + 384);
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v2 = sub_140fac1e0(local_38, 1);
    v3 = (void *)local_28;
    if ((uint8_t)v2 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v4 = *(uint32_u *)local_20;
        v5 = v3 + ((uint64_t)v4 << 3);
        *(uint32_u *)local_20 = v4 + 1;
        if (v5 != NULL) {
            *(uint64_u *)v5 = v1;
            v6 = (struct s_140fac040_1 *)sub_14100e740(a1->f0x10_64, local_38, 0, a2);
            if (v6 != NULL) {
                v7 = (struct s_140fabba0_33 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v1);
                if (v7 != NULL) {
                    v8 = (struct s_140fac040_0 *)v7->f0x20_64;
                    if (v8 != NULL) {
                        v9 = sub_140fac040(v8, v6);
                        v10 = sub_14100dba0(a1->f0x10_64, v9);
                        v3 = (void *)local_28;
                        v11 = as_u32(as_f32((uint32_t)v10) * 0.01f);
                        goto L_b9;
                    }
                }
            }
            v3 = (void *)local_28;
        }
    }
    v11 = 0;
L_b9:
    if (v3 != NULL) {
        *(uint32_u *)local_20 = 0;
        if ((void *)local_38 != v3) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    return as_f32(v11);
}
