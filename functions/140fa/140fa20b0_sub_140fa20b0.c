/* sub_140fa20b0 @ 0x140fa20b0
 * 632 bytes, 25 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa20be QueryPerformanceFrequency (import)
 *   0x140fa2185 sub_141009bb0
 *   0x140fa21ba CreateEventW (import)
 *   0x140fa222a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fa2246 memset (import)
 *   0x140fa22a1 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fa22bd memset (import)
 *   0x140fa22fa sub_140fa2ee0
 *   0x140fa2306 sub_140fa2ee0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f172a0 "AudioMgr"
 * globals:
 *   0x142518150 g_142518150 read|write 8,16
 *   0x142518160 g_142518160 write 16
 *   0x142518170 g_142518170 write 8
 *   0x142518178 g_142518178 write 8
 *   0x142518180 g_142518180 write 8
 *   0x142518188 g_142518188 write|addr|indexed 4
 *   0x142518198 g_142518198 write|addr|indexed 4
 *   0x1425181a8 g_1425181a8 write|addr 4
 *   0x1425181ac g_1425181ac write 4
 *   0x1425181b0 g_1425181b0 write 4
 *   0x1425181b8 g_1425181b8 addr
 *   0x1425181c0 g_1425181c0 write 1
 *   0x1425181d0 g_1425181d0 write 8
 *   0x1425181d8 g_1425181d8 write 4
 *   0x1425181dc g_1425181dc write 1
 *   0x142518240 g_142518240 addr
 *   (2 more)
 * interface:
 *   signature: i32@rax sub_140fa20b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa20b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa20b0_0) == 40, "");

// 0x140fa20b0 sub_140fa20b0 (632 bytes)
// likely: the result (heuristic)
int32_t sub_140fa20b0(struct s_140fa20b0_0 *a1)
{
    uint64_t v1, v2, v4, v8, v11, v14, v15, v16, v17, v18, v20;
    void *v3, *v9, *v12;
    uint32_t v5, v6, v7, v10, v13, v19;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    QueryPerformanceFrequency(&shadow_1) /* likely */;
    v1 = *(uint64_u *)&g_142518150;
    *(uint32_u *)&g_142518a2c = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_1 * 0.001));
    if (v1 != 0) {
        return 3;
    }
    v2 = 0;
    v3 = (void *)&g_1425181a8;
    v4 = 4;
    do {
        *(uint32_u *)(g_142518188 + v2) = 0;
        *(uint32_u *)(g_142518198 + v2) = 0;
        *(uint32_u *)v3 = 1;
        v2 = v2 + 4;
        v3 = v3 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    if (a1->f0x0_64 == 0) {
        v5 = 0;
    } else {
        v5 = a1->f0x8_32;
    }
    *(uint32_u *)&g_1425181a8 = v5;
    if (a1->f0x0_64 == 0) {
        v6 = 0;
    } else {
        v6 = a1->f0xc_32;
    }
    *(uint32_u *)&g_1425181ac = v6;
    if (a1->f0x0_64 == 0) {
        v7 = 0;
    } else {
        v7 = a1->f0x10_32;
    }
    *(uint32_u *)&g_1425181b0 = v7;
    v8 = sub_141009bb0(&g_1425182c0, a1->f0x14_32, a1->f0x18_32);
    if ((uint32_t)v8 != 1) {
        return v8;
    }
    v9 = (void *)&g_1425181b8;
    v10 = 0;
    for (;;) {
        v11 = CreateEventW(0, 0, 0, 0) /* likely */;
        *(uint64_u *)v9 = v11;
        if (v11 != 0) goto continue_140fa21d4;
        sub_140fa2ee0();
        return (uint64_t)(uint32_t)((int32_t)-(int32_t)(v11 != 0) + 2);
    continue_140fa21d4:
        if (v10 != -1) {
            *(uint128_u *)&g_142518150 = *(uint128_u *)a1;
            *(uint128_u *)&g_142518160 = *(uint128_u *)&a1->f0x10_32;
            *(uint64_u *)&g_142518170 = a1->f0x20_64;
            v12 = (void *)&g_142518240;
            v13 = 0;
            for (;;) {
                *(uint64_u *)(v12 + 8) = 8191;
                *(uint64_u *)(v12 + 24) = 0;
                *(uint64_u *)(v12 + 16) = 0;
                v14 = AK__MemoryMgr__Malloc(5, 0x20000) /* likely */;
                *(uint64_u *)v12 = v14;
                if (v14 == 0) break;
                memset(v14, 0, 0x20000) /* likely */;
                v15 = 0;
                v16 = 0;
                v17 = 0;
                v18 = 8192;
                do {
                    v15 = v15 + 16;
                    v16 = v16 + 16;
                    *(uint64_u *)(v16 + *(uint64_u *)v12 - 16) = 0xffffffffffffffff;
                    *(uint64_u *)(v15 + *(uint64_u *)v12 - 8) = v17;
                    v17 = v17 + 1;
                    v18 = v18 - 1;
                } while (v18 != 0);
                v19 = v13 + 1;
                if (v19 >= 4) {
                    v20 = AK__MemoryMgr__Malloc(16, 0x38000) /* likely */;
                    *(uint64_u *)&g_142518178 = v20;
                    if (v20 == 0) break;
                    memset(v20, 0, 0x38000) /* likely */;
                    *(uint64_u *)&g_142518180 = 4095;
                    *(ptr_u *)&g_1425181d0 = "AudioMgr";
                    *(uint8_t *)&g_1425181dc = 0;
                    *(uint32_u *)&g_1425181d8 = 3;
                    *(uint8_t *)&g_1425181c0 = 1;
                    return 1;
                }
                v12 = v12 + 32;
                v13 = v19;
            }
            sub_140fa2ee0();
            return 52;
        }
        v9 = v9 + 8;
        v10 = v10 + 1;
    }
}
