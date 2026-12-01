/* sub_140b9b670 @ 0x140b9b670
 * 303 bytes, 15 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dda90
 * calls:
 *   0x140b9b6b6 (indirect)
 *   0x140b9b6ca (indirect)
 *   0x140b9b6d1 sub_14038f5c0
 *   0x140b9b70e class_141d61338::class_141d61338
 *   0x140b9b74d sub_140b8e220
 *   0x140b9b775 sub_1403963c0
 *   0x140b9b787 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d60b60 u"INVALID TERRAIN DECAL INDEX BUFFER 0x%08x!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f69b0 g_1424f69b0 read 4
 * interface:
 *   signature: void sub_140b9b670(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9b670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_2306 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b670_0) == 48, "");

struct class_141d61338; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x58_32, f0x5c_32 */

struct s_140b9b670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b9b670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b670_32) == 32, "");

struct s_140b9b670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b670_33) == 652, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9b670 sub_140b9b670 (303 bytes)
// likely: that there is no result (heuristic)
void sub_140b9b670(struct s_140b9b670_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct class_141d61338 *v1, *v2, *v4, *v5, *v6;
    struct class_141d61338 *v3;

    v1 = (struct class_141d61338 *)a1->f0x18_64;
    if (v1 == NULL || *(uint32_u *)&g_1424f69b0 == 0) {
        return;
    }
    if (v1->f0x40_32 != a4) {
        v1->vt->vf7(v1) /* likely */;
        v2 = (struct class_141d61338 *)a1->f0x18_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
        }
        v3 = (struct class_141d61338 *)sub_14038f5c0(104) /* likely */;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct class_141d61338 *)class_141d61338__ctor(v3, a1->f0x20_32, a1->f0x24_32, a1->f0x28_32, a1->f0x2c_32, a2, a4, 1, 1);
        }
        a1->f0x18_64 = (uint64_t)v1;
    }
    v1->f0x44_32 = a3;
    v1->f0x58_32 = a3 * a3;
    v1->f0x5c_32 = (a3 * *(uint32_u *)(*(uint64_u *)(v1->f0x38_64 + 24) + 648) + 1) * a3;
    v4 = (struct class_141d61338 *)a1->f0x18_64;
    v4->f0x48_32 = (uint32_t)sub_140b8e220(v4);
    v5 = (struct class_141d61338 *)a1->f0x18_64;
    if ((int32_t)v5->f0x48_32 >= 1 && v5->f0x28_64 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"INVALID TERRAIN DECAL INDEX BUFFER 0x%08x!", v5) /* likely */;
    }
    v6 = (struct class_141d61338 *)a1->f0x18_64;
    if ((int32_t)v6->f0x48_32 >= 1) {
        v6->vt->vf10(v6) /* likely */;
    }
    return;
}
