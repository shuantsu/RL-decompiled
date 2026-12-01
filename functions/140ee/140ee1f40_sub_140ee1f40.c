/* sub_140ee1f40 @ 0x140ee1f40
 * 412 bytes, 18 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f82a0
 * calls:
 *   0x140ee1f5c sub_14038f5c0
 *   0x140ee1f73 class_141ef04f0::class_141ef04f0
 *   0x140ee1f84 sub_140f52c10
 *   0x140ee1f8e sub_1403378d0
 *   0x140ee1f96 sub_140f002b0
 *   0x140ee1fc3 sub_140f52c10
 *   0x140ee1fcd sub_1403378d0
 *   0x140ee1fd5 sub_140f002b0
 *   0x140ee2002 (indirect)
 *   0x140ee2030 sub_1402d7bd0
 *   0x140ee205b sub_140324c10
 *   0x140ee208b sub_140f52c10
 *   0x140ee2095 sub_1403378d0
 *   0x140ee209d sub_140f002b0
 *   0x140ee20c2 sub_140396550
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7cc50 u"Could not create file writer for path '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142515680 g_142515680 write 8
 *   0x142515690 g_142515690 read|write 8
 *   0x142517260 g_142517260 read|write 8
 *   0x142517268 g_142517268 read|write 4
 *   0x14251726c g_14251726c read|write 4
 * interface:
 *   signature: void sub_140ee1f40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee1f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1f40_32) == 124, "");

struct s_140ee1f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1f40_33) == 32, "");

struct s_140ee1f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1f40_34) == 124, "");

struct s_140ee1f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1f40_35) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140ee1f40 sub_140ee1f40 (412 bytes)
// likely: that there is no result (heuristic)
void sub_140ee1f40(uint64_t a1)
{
    struct class_141ef04f0 *v1;
    struct class_141ef04f0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v8, v10, v15, v16;
    struct s_140ee1f40_34 *v6;
    struct s_140ee1f40_35 *v9;
    int32_t v11, v12, v13;
    void *v14;

    v1 = (struct class_141ef04f0 *)sub_14038f5c0(184) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141ef04f0 *)class_141ef04f0__ctor(v1, a1);
    }
    *(ptr_u *)&g_142515680 = v2;
    sub_1403378d0(sub_140f52c10(), 0);
    v3 = *(uint32_u *)(sub_140f002b0() + 120);
    if ((v3 == 0 ? 0 : v3 - 1) == 0) {
        return;
    }
    v4 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 24);
    v5 = *(uint64_u *)&g_1422b1418;
    sub_1403378d0(sub_140f52c10(), 0);
    v6 = (struct s_140ee1f40_34 *)sub_140f002b0();
    if (v6->f0x78_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x70_64;
    }
    v8 = ((fn_t)v4)(*(uint64_u *)&g_1423b8e88, v7, 0, v5, 0) /* likely */;
    *(uint64_u *)&g_142515690 = v8;
    if (v8 == 0) {
        sub_1403378d0(sub_140f52c10(), 0);
        v9 = (struct s_140ee1f40_35 *)sub_140f002b0();
        if (v9->f0x78_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x70_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Could not create file writer for path '%s'", v10) /* likely */;
    } else {
        v11 = *(uint32_u *)&g_142517268;
        v12 = v11 + 1;
        *(uint32_u *)&g_142517268 = v12;
        v13 = *(uint32_u *)&g_14251726c;
        if (v12 <= v13) {
            v14 = *(ptr_u *)&g_142517260;
        } else {
            v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
            *(uint32_u *)&g_14251726c = v15;
            v14 = *(ptr_u *)&g_142517260;
            if (v14 != NULL || (int32_t)v15 >= 1) {
                v16 = sub_140324c10(v14, (uint32_t)(v15 << 3), 8) /* likely */;
                *(uint64_u *)&g_142517260 = v16;
                *(uint64_u *)(v16 + ((int64_t)v11 << 3)) = *(uint64_u *)&g_142515690;
                return;
            }
        }
        *(uint64_u *)(v14 + ((int64_t)v11 << 3)) = *(uint64_u *)&g_142515690;
    }
    return;
}
