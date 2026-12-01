/* class_141e4b9c8::vf16 @ 0x14033d9b0
 * name: class_141e4b9c8::vf16 (vtable); C name class_141e4b9c8__vf16
 * 422 bytes, 22 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033d9e4 (indirect)
 *   0x14033d9f7 wcslen (import)
 *   0x14033da1f sub_140324c10
 *   0x14033da3d memcpy (import)
 *   0x14033da4d sub_14039d5b0
 *   0x14033da62 sub_140324820
 *   0x14033da87 sub_140324c10
 *   0x14033dac6 _wcsicmp (import)
 *   0x14033dae6 sub_140324820
 *   0x14033db1d CreateFileW (import)
 *   0x14033db35 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * class: class_141e4b9c8 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: i64@rax class_141e4b9c8__vf16(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033d9b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d9b0_1) == 16, "");

// 0x14033d9b0 class_141e4b9c8__vf16 (422 bytes)
// likely: the result (heuristic)
struct s_14033d9b0_1 *class_141e4b9c8__vf16(uint64_t a1, struct s_14033d9b0_1 *a2, void *a3)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v11, v12;
    uint32_t v6, v8, v9;
    bool v7;
    int32_t v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    a2->f0x0_64 = 0xffffffffffffffff;
    a2->f0x8_64 = 0;
    v1 = *(ptr_u *)&g_1423b8e88;
    VCALL(v1, 26)(v1, a3) /* likely */;
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)wcslen(a3) /* likely */ + 1;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = v2;
    *(uint32_u *)&local_10[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_18 = v3;
        v2 = *(uint32_u *)local_10;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a3, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    sub_14039d5b0(&local_28, &local_18);
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = 4;
    *(uint32_u *)&local_10[4] = 4;
    v5 = (void *)sub_140324c10(0, 8, 8) /* likely */;
    *(uint64_u *)v5 = 0x6300660074;
    v6 = *(uint32_u *)local_20;
    v7 = v6 == 0;
    if (v7) {
        v8 = v6;
        v9 = 0x48000080;
    } else if ((int32_t)(v6 - 1) < 3) {
        v8 = v6;
        v9 = 0x48000080;
    } else {
        if (v7) {
            v10 = 0xfffffffd;
        } else {
            v10 = v6 - 4;
        }
        v11 = _wcsicmp(local_28 + ((int64_t)v10 << 1), v5) /* likely */;
        v8 = *(uint32_u *)local_20;
        if ((uint32_t)v11 == 0) {
            v9 = 0x40000080;
        } else {
            v9 = 0x48000080;
        }
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
        v8 = *(uint32_u *)local_20;
    }
    a2->f0x0_64 = CreateFileW(v8 != 0 ? local_28 : (uint64_t)&g_141a682c0, 0x80000000, 1, 0, 3, v9, 0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return a2;
}
