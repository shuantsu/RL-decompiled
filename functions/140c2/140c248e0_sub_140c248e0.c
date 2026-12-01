/* sub_140c248e0 @ 0x140c248e0
 * 648 bytes, 17 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2490c ordinal_8 (import)
 *   0x140c24919 ordinal_9 (import)
 *   0x140c24927 ordinal_9 (import)
 *   0x140c2495a (indirect)
 *   0x140c24964 ordinal_8 (import)
 *   0x140c24970 ordinal_9 (import)
 *   0x140c2497f ordinal_14 (import)
 *   0x140c2498c ordinal_15 (import)
 *   0x140c24994 ordinal_8 (import)
 *   0x140c249ce sub_140324c10
 *   0x140c249f1 memcpy (import)
 *   0x140c24a09 (indirect)
 *   0x140c24a1e sub_140324820
 *   0x140c24a39 (indirect)
 *   0x140c24a4b (indirect)
 *   0x140c24a5d (indirect)
 *   0x140c24a6e (indirect)
 *   0x140c24a81 (indirect)
 *   0x140c24abd ordinal_15 (import)
 *   0x140c24ae4 sub_140398300
 *   0x140c24b0f sub_140396550
 *   0x140c24b24 sub_140324820
 *   0x140c24b3f sub_140396550
 *   0x140c24b4f __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141d84000 u"LAN beacon"
 *   0x141d84020 u"Failed to bind listen socket to addr (%s) for lan beacon"
 *   0x141d840a0 u"Failed to create listen socket for lan beacon"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c248e0(i64 a0@rcx, i16 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c248e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint16_t f0x2_16;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[2];
            uint16_t f0x1a_16;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c248e0_0) == 32, "");

struct s_140c248e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c248e0_32) == 40, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c248e0 sub_140c248e0 (648 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_140c248e0(struct s_140c248e0_0 *a1, uint16_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v17;
    void *v2, *v8, *v9, *v10, *v11, *v18;
    int32_t v6;
    uint8_t v12, v13, v14, v15;
    uint32_t v16;
    uint8_t local_40[16];

    a1->f0x4_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0xffffffff) /* likely */;
    v1 = a2;
    a1->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v1) /* likely */;
    a1->f0x1a_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v1) /* likely */;
    *(uint128_u *)local_40 = 0;
    *(uint16_u *)local_40 = 2;
    v2 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v2, 15)(v2, *(uint64_u *)&g_1423b8e70, local_40) /* likely */ == 1) {
        *(uint32_u *)&local_40[4] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
        *(uint16_u *)&local_40[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
    }
    v3 = ((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_40[4]) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_40[2]) /* likely */;
    a1->f0x1c_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v3) /* likely */;
    v4 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 32);
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 11;
    *(uint32_u *)&local_40[12] = 11;
    v5 = sub_140324c10(0, 22, 8) /* likely */;
    *(uint64_u *)local_40 = v5;
    v6 = *(uint32_u *)&local_40[8];
    if (v6 != 0) {
        memcpy(v5, u"LAN beacon", (int64_t)v6 << 1) /* likely */;
    }
    a1->f0x10_64 = ((fn_t)v4)(*(uint64_u *)&g_14250ade0, local_40, 1) /* likely */;
    *(uint64_u *)&local_40[8] = 0;
    v7 = *(uint64_u *)local_40;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    v8 = (void *)a1->f0x10_64;
    if (v8 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create listen socket for lan beacon") /* likely */;
    } else {
        VCALL(v8, 21)(v8, 1) /* likely */;
        v9 = (void *)a1->f0x10_64;
        VCALL(v9, 19)(v9, 1) /* likely */;
        v10 = (void *)a1->f0x10_64;
        VCALL(v10, 24)(v10, 1) /* likely */;
        v11 = (void *)a1->f0x10_64;
        if ((uint32_t)VCALL(v11, 3)(v11, (void *)a1 + 24) /* likely */ == 0) {
            v12 = a1->f0x1c_8;
            v13 = a1->f0x1d_8;
            v14 = a1->f0x1e_8;
            v15 = a1->f0x1f_8;
            v16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a1->f0x1a_16) /* likely */;
            sub_140398300(local_40, u"%i.%i.%i.%i:%i", v12, v13, v14, v15, v16) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to bind listen socket to addr (%s) for lan beacon", *(uint32_u *)&local_40[8] != 0 ? *(uint64_u *)local_40 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)&local_40[8] = 0;
            v17 = *(uint64_u *)local_40;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
        } else {
            v18 = (void *)a1->f0x10_64;
            if ((uint32_t)VCALL(v18, 20)(v18, 1) /* likely */ != 0 && a1->f0x10_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
