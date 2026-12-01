/* sub_140893050 @ 0x140893050
 * 354 bytes, 26 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140893077 sub_1405b0530
 *   0x14089313e sub_140ba51c0
 *   0x14089314a sub_140ba6c50
 *   0x14089319d sub_14095f3e0
 * tail calls:
 *   sub_14095efe0
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509e20 g_142509e20 read|write 8
 * interface:
 *   signature: void sub_140893050(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140893050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893050_32) == 204, "");

struct s_140893050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140893050_34 * */
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[45224];
    uint32_t f0xb174_32;
    uint8_t _pad_0xb178[4];
    uint32_t f0xb17c_32;
    uint8_t _pad_0xb180[56];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893050_33) == 45508, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140893050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140893050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893050_34) == 136, "");

struct s_14095efe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140893050 sub_140893050 (354 bytes)
// likely: that there is no result (heuristic)
void sub_140893050(uint64_t a1, void *a2)
{
    struct s_1405b0530_0 *v1;
    struct s_140893050_32 *v2;
    void *v3, *v6, *v10;
    int32_t v4, v9, v12;
    struct s_140893050_33 *v5, *v8;
    uint32_t v7;
    struct s_140893050_34 *v11;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140893050_32 *)sub_1405b0530(v1, 0);
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0xc8_32 < 1) {
        return;
    }
    v3 = (void *)v2->f0xc0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 != a2 || v5->f0xc8_32 == 1 || v5->f0xb174_32 == 0) {
            if ((int32_t)v5->f0xb1c0_32 < 1) goto continue_b13;
            v6 = (void *)v5->f0xb1b8_64;
            v7 = 0;
            for (;;) {
                v8 = *(ptr_u *)v6;
                if (v8 == a2 && v8->f0xc8_32 != 1 && v8->f0xb174_32 != 0) {
                    v5 = v8;
                    break;
                }
                v9 = v7 + 1;
                if (v9 >= (int32_t)v5->f0xb1c0_32) goto continue_b13;
                v6 = v6 + 8;
                v7 = v9;
            }
        }
        v5->f0xb174_32 = 0;
        if (v5->f0xb17c_32 == 0) {
            return;
        }
        v5->f0xb17c_32 = 0;
        v10 = *(ptr_u *)&g_142509e20;
        if (v10 == NULL) {
            *(uint64_u *)&g_142509e20 = sub_140ba51c0(u"Engine");
            sub_140ba6c50();
            v10 = *(ptr_u *)&g_142509e20;
            if (v10 == NULL) {
                sub_14095f3e0(*(uint64_u *)&g_1424ffc98, v5);
                return;
            }
        }
        v11 = (struct s_140893050_34 *)v5->f0x50_64;
        while (v11 != NULL) {
            if (v11 == v10) {
                sub_14095f3e0(*(uint64_u *)&g_1424ffc98, v5);
                return;
            }
            v11 = (struct s_140893050_34 *)v11->f0x80_64;
        }
        sub_14095efe0(*(uint64_u *)&g_1424ffc98, v5); return;
    continue_b13:
        v12 = v4 + 1;
        v3 = v3 + 8;
        v4 = v12;
    } while (v4 < (int32_t)v2->f0xc8_32);
    return;
}
