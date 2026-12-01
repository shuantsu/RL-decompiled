/* sub_140ede130 @ 0x140ede130
 * 405 bytes, 24 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ede15f sub_140709e70
 *   0x140ede18b sub_140324c10
 *   0x140ede1ae memcpy (import)
 *   0x140ede1dd sub_140324c10
 *   0x140ede200 memcpy (import)
 *   0x140ede210 sub_1403c4d50
 *   0x140ede247 _wcsicmp (import)
 *   0x140ede28e sub_1403963c0
 *   0x140ede2a4 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e7faa0 u"[InterpTrackInstVehicle_TA] Vehicle for %s does not have a m..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140ede130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ede130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_140ede130_33 * */
    uint8_t _pad_0x418[992];
    uint64_t f0x7f8_64; /* struct s_140ede130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede130_1) == 2048, "");

struct class_141ec2f98; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140ede130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede130_32) == 60, "");

struct s_140ede130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede130_33) == 660, "");

struct s_140ede130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1976];
    uint64_t f0x7b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede130_34) == 1984, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ede130 sub_140ede130 (405 bytes)
// likely: the result (heuristic)
int32_t sub_140ede130(struct class_141ec2f98 *a1, struct s_140ede130_1 *a2)
{
    struct s_140ede130_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v5, v8, v9, v12;
    int32_t v4, v6;
    struct s_140ede130_33 *v7;
    struct s_140ede130_34 *v11;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 == NULL) {
        return 0;
    }
    if (a1->f0x70_64 != 0) {
        return 0;
    }
    v1 = (struct s_140ede130_32 *)sub_140709e70(a1);
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_18);
            v2 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v3;
            v4 = *(uint32_u *)local_10;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_10;
            }
        }
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v5 = sub_140324c10(0, 10, 8) /* likely */;
        local_18 = v5;
        v6 = *(uint32_u *)local_10;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_10;
        }
    }
    v7 = (struct s_140ede130_33 *)a2->f0x410_64;
    v8 = v2 != 0 ? local_18 : (uint64_t)&g_141a682c0;
    if (v7->f0x290_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = v7->f0x288_64;
    }
    if ((uint32_t)_wcsicmp(v9, v8) /* likely */ != 0) {
        v10 = 0;
    } else {
        v11 = (struct s_140ede130_34 *)a2->f0x7f8_64;
        if (v11 == NULL || v11->f0x7b8_64 == 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[InterpTrackInstVehicle_TA] Vehicle for %s does not have a mesh, or the mesh does not reference a body", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            v10 = 0;
        } else {
            a1->f0x70_64 = (uint64_t)a2;
            v10 = 1;
        }
    }
    *(uint64_u *)local_10 = 0;
    v12 = local_18;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return v10;
}
