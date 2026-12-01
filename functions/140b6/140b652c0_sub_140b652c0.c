/* sub_140b652c0 @ 0x140b652c0
 * 398 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dce20
 * calls:
 *   0x140b65304 sub_1406e4490
 *   0x140b65345 sub_140324c10
 *   0x140b65364 memcpy (import)
 *   0x140b65396 sub_140395780
 *   0x140b653a4 sub_140324820
 *   0x140b653b1 atexit
 *   0x140b653ec sub_140398c20
 *   0x140b6540e sub_140324c10
 *   0x140b6542d memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d56b08 u"ProjectX"
 *   0x141d56b20 u"OnlinePlatformNames"
 *   0x141d56b48 u"[PlatformName]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142509848 g_142509848 read|arg 8
 *   0x142509850 g_142509850 read 8
 *   0x142509858 g_142509858 read|write 4
 * interface:
 *   signature: i64@rax sub_140b652c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b652c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b652c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b652c0_1) == 16, "");

struct s_140b652c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b652c0_2) == 12, "");

struct s_140b652c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b652c0_0) == 640, "");

struct s_140b652c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b652c0_32) == 625, "");

// 0x140b652c0 sub_140b652c0 (398 bytes)
// likely: the result (heuristic)
struct s_140b652c0_1 *sub_140b652c0(struct s_140b652c0_0 *a1, struct s_140b652c0_1 *a2, struct s_140b652c0_2 *a3)
{
    uint32_t v1;
    struct s_140b652c0_32 *v2;
    uint64_t v3, v6, v8;
    int32_t v4, v7, v9;
    void *v5;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_142509858;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142509858 = v1 | 1;
        v2 = (struct s_140b652c0_32 *)sub_1406e4490();
        v3 = a1->f0x278_64 + ((uint64_t)v2->f0x270_8 << 4);
        v4 = *(uint32_u *)(v3 + 8);
        local_40 = 0;
        local_38 = v4;
        local_34 = v4;
        if (v4 < 1) {
            v5 = NULL;
        } else {
            v5 = (void *)sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            local_40 = (uint64_t)v5;
        }
        if (v4 != 0) {
            memcpy(v5, *(uint64_u *)v3, (int64_t)v4 << 1) /* likely */;
        }
        sub_140395780(&g_142509848, u"OnlinePlatformNames", v4 != 0 ? (uint64_t)v5 : (uint64_t)&g_141a682c0, u"ProjectX", 0, 1);
        if (v5 != NULL) {
            sub_140324820(v5) /* likely */;
        }
        atexit(sub_141a20520);
    }
    v6 = *(uint64_u *)&g_142509850;
    if (((uint32_t)v6 == 0 ? 0 : (uint32_t)(v6 - 1)) == 0) {
        v7 = a3->f0x8_32;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v7;
        a2->f0xc_32 = v7;
        if (v7 < 1) {
            v8 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            a2->f0x0_64 = v8;
        }
        v9 = a2->f0x8_32;
        if (v9 != 0) {
            memcpy(v8, a3->f0x0_64, (int64_t)v9 << 1) /* likely */;
        }
    } else {
        sub_140398c20(a3, a2, u"[PlatformName]", (uint32_t)v6 != 0 ? *(uint64_u *)&g_142509848 : (uint64_t)&g_141a682c0, 1);
    }
    return a2;
}
