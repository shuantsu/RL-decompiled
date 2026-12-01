/* sub_140e3c730 @ 0x140e3c730
 * 416 bytes, 22 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3c77d sub_140324c10
 *   0x140e3c7a0 memcpy (import)
 *   0x140e3c7ce sub_140324820
 *   0x140e3c7e8 sub_140e0b330
 *   0x140e3c812 sub_140d701d0
 *   0x140e3c81e sub_140d73770
 *   0x140e3c86e sub_140e6ab00
 *   0x140e3c887 sub_140e6ab00
 *   0x140e3c8a0 sub_140e6ab00
 *   0x140e3c8b6 sub_140e6ab00
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2a178 u"OnlineSubsystemEOS"
 *   0x141e584c0 u"HandleAccountSummaryResponse"
 * globals:
 *   0x14250f030 g_14250f030 read|write 8
 * interface:
 *   signature: void sub_140e3c730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0b330_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140e0b330_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3c730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e3c730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c730_32) == 128, "");

struct s_140e3c730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3c730_34 * */
    uint8_t _pad_0x58[912];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c730_33) == 1008, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e3c730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3c730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c730_34) == 136, "");

// 0x140e3c730 sub_140e3c730 (416 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140e3c730(struct s_140e0b330_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;
    struct s_140e3c730_32 *v4;
    struct s_140e3c730_33 *v5;
    void *v6;
    struct s_140e3c730_34 *v7;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)&local_18;
    local_18 = 0;
    *(uint32_u *)local_10 = 29;
    *(uint32_u *)&local_10[4] = 29;
    v1 = sub_140324c10(0, 58, 8) /* likely */;
    local_18 = v1;
    v2 = *(uint32_u *)local_10;
    if (v2 != 0) {
        memcpy(v1, u"HandleAccountSummaryResponse", (int64_t)v2 << 1) /* likely */;
        v1 = local_18;
    }
    if (a2 != NULL || a3 != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    if (v3 == 0 || a1 == NULL) {
        return;
    }
    v4 = (struct s_140e3c730_32 *)sub_140e0b330(a1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140e3c730_33 *)v4->f0x78_64;
    if (v5 != NULL) {
        v6 = *(ptr_u *)&g_14250f030;
        if (v6 == NULL) {
            *(uint64_u *)&g_14250f030 = sub_140d701d0(u"OnlineSubsystemEOS");
            sub_140d73770();
            v6 = *(ptr_u *)&g_14250f030;
            if (v6 == NULL) goto L_b18;
        }
        v7 = (struct s_140e3c730_34 *)v5->f0x50_64;
        if (v7 == NULL) {
            v5 = NULL;
        } else {
            while (v7 != v6) {
                v7 = (struct s_140e3c730_34 *)v7->f0x80_64;
                if (v7 == NULL) {
                    v5 = NULL;
                    break;
                }
            }
        }
    }
L_b18:
    if (v5 != NULL && v5->f0x3e8_64 != 0) {
        sub_140e6ab00(a1, a2 + 160, a3, sub_140d770e0);
        sub_140e6ab00(a1, a2 + 128, a3, sub_140d772a0);
        sub_140e6ab00(a1, a2 + 144, a3, AK__TempAlloc__DumpTempAllocsToFile);
        sub_140e6ab00(a1, a2 + 112, a3, sub_140d77200);
    }
    return;
}
