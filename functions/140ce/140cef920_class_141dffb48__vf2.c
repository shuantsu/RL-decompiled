/* class_141dffb48::vf2 @ 0x140cef920
 * name: class_141dffb48::vf2 (vtable); C name class_141dffb48__vf2
 * 533 bytes, 28 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef952 strncmp (import)
 *   0x140cef968 sub_140312940
 *   0x140cef979 sub_140393430
 *   0x140cef98c sub_140324820
 *   0x140cef9b6 sub_140324c10
 *   0x140cef9d3 memcpy (import)
 *   0x140cef9e1 sub_140ce2110
 *   0x140cef9fb sub_140324820
 *   0x140cefa27 sub_140324820
 *   0x140cefa38 sub_140324820
 *   0x140cefabc sub_14058fb70
 *   0x140cefac8 sub_140593a90
 *   0x140cefaed sub_1403c39d0
 *   0x140cefafc sub_140ce5560
 *   0x140cefb11 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141dfda40 "/ package/"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a682c4 g_141a682c4 addr
 *   0x1424f7ab0 g_1424f7ab0 read|write 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dffb48 (slot 2, overrides class_14200d318::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141dffb48 vtable_141dffb48 [code]
 * interface:
 *   signature: i64@rax class_141dffb48__vf2(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200d318::vf3 at 0x141393c37, through class_14200d318::vf2
 * virtual caller (likely): class_14200d318::vf3 at 0x141393d45, through class_14200d318::vf2
 */
struct s_140cef920_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef920_32) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ce5560_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce5560_0; /* likely: accessed elsewhere (types.h) */

// 0x140cef920 class_141dffb48__vf2 (533 bytes)
// likely: the result (heuristic)
uint64_t class_141dffb48__vf2(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v7, v8, v16, v18, v19;
    int32_t v3;
    struct s_140cef920_32 *v6;
    void *v9, *v12, *v15;
    uint16_t v10, v11, v13, v14;
    struct s_140ce5560_1 *v17;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)a3 & 0xfffffffffffffffc;
    sub_140312940(&local_38, (uint32_t)strncmp(v1 + 12, "/ package/", 10) /* likely */ != 0 ? 0 : v1 + 22);
    sub_140393430(&local_38, &local_48, 0);
    local_30 = 0;
    v2 = local_38;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_38 = 0;
    }
    v3 = *(uint32_u *)local_40;
    local_28 = 0;
    local_20 = v3;
    local_1c = v3;
    if (v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_28 = v4;
        v5 = v4;
    }
    if (v3 != 0) {
        memcpy(v4, local_48, (int64_t)v3 << 1) /* likely */;
    }
    v6 = (struct s_140cef920_32 *)sub_140ce2110(&local_18, &local_28);
    if ((void *)&local_48 != v6) {
        v7 = local_48;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        local_48 = v6->f0x0_64;
        v6->f0x0_64 = 0;
        *(uint32_u *)local_40 = v6->f0x8_32;
        *(uint32_u *)&local_40[4] = v6->f0xc_32;
        v6->f0x8_64 = 0;
    }
    local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_18 = 0;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    v9 = (void *)local_48;
    if (*(uint16_u *)v9 != 0) {
        v10 = *(uint16_u *)v9;
        do {
            v11 = 92;
            v12 = (void *)&g_141a682c4;
            do {
                if (v10 == v11) {
                    *(uint16_u *)v9 = 46;
                    break;
                }
                v12 = v12 + 2;
                v13 = *(uint16_u *)v12;
                v11 = v13;
            } while (v11 != 0);
            v9 = v9 + 2;
            v14 = *(uint16_u *)v9;
            v10 = v14;
        } while (v10 != 0);
        v9 = (void *)local_48;
    }
    v15 = *(uint32_u *)local_40 != 0 ? v9 : (void *)&g_141a682c0;
    v16 = *(uint64_u *)&g_1424f7ab0;
    if (v16 == 0) {
        *(uint64_u *)&g_1424f7ab0 = sub_14058fb70(u"Engine");
        sub_140593a90();
        v16 = *(uint64_u *)&g_1424f7ab0;
    }
    v17 = (struct s_140ce5560_1 *)sub_1403c39d0(v16, 0, v15, 0, 0, 0, 1) /* likely */;
    v18 = sub_140ce5560(*(uint64_u *)&g_14250b8e8, v17);
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return v18;
}
