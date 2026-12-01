/* sub_140c199d0 @ 0x140c199d0
 * 441 bytes, 16 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c19a19 sub_1403973a0
 *   0x140c19a30 sub_1403963c0
 *   0x140c19a4d (indirect)
 *   0x140c19a67 ordinal_15 (import)
 *   0x140c19a8e sub_140398300
 *   0x140c19ab2 sub_14094ba80
 *   0x140c19ad1 sub_1403963c0
 *   0x140c19ae6 sub_140324820
 *   0x140c19b05 sub_14094ba80
 *   0x140c19b2a sub_1403963c0
 *   0x140c19b3f sub_140324820
 *   0x140c19b59 sub_140ba3e40
 *   0x140c19b69 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7dd40 u"SOCKETS"
 *   0x141d7dd58 u"%s Socket: %s"
 *   0x141d7dd78 u"%s Socket: null"
 *   0x141d7dd98 u"SOCKETS"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7dd50 g_141d7dd50 arg
 * interface:
 *   signature: void sub_140c199d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c199d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c199d0_0) == 696, "");

struct s_140c199d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c199d0_32) == 8, "");

struct s_140c199d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c199d0_33) == 12, "");

struct s_140c199d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c199d0_34) == 12, "");

// 0x140c199d0 sub_140c199d0 (441 bytes)
// likely: that there is no result (heuristic)
void sub_140c199d0(struct s_140c199d0_0 *a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint64_t v1, v4, v5, v12, v14, v15;
    void *v2;
    struct s_140c199d0_34 *v3;
    struct s_140c199d0_32 *v6;
    uint8_t v7, v8, v9, v10;
    uint32_t v11;
    struct s_140c199d0_33 *v13;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_58[16];

    local_78 = a2;
    if ((uint32_t)sub_1403973a0(&local_78, u"SOCKETS", 1) /* likely */ == 0) {
        v1 = local_78;
    } else {
        sub_1403963c0(a3, &g_141d7dd50) /* likely */;
        v2 = (void *)a1->f0x2b0_64;
        if (v2 == NULL) {
            v3 = (struct s_140c199d0_34 *)sub_14094ba80((void *)a1 - 96, &local_88);
            if (v3->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = v3->f0x0_64;
            }
            sub_1403963c0(a3, u"%s Socket: null", v4) /* likely */;
            local_80 = 0;
            v5 = local_88;
        } else {
            v6 = (struct s_140c199d0_32 *)VCALL(v2, 17)(v2, local_58) /* likely */;
            v7 = v6->f0x4_8;
            v8 = v6->f0x5_8;
            v9 = v6->f0x6_8;
            v10 = v6->f0x7_8;
            v11 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v6->f0x2_16) /* likely */;
            sub_140398300(&local_70, u"%i.%i.%i.%i:%i", v7, v8, v9, v10, v11) /* likely */;
            v12 = *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0;
            v13 = (struct s_140c199d0_33 *)sub_14094ba80((void *)a1 - 96, &local_88);
            if (v13->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v13->f0x0_64;
            }
            sub_1403963c0(a3, u"%s Socket: %s", v14, v12) /* likely */;
            local_80 = 0;
            v15 = local_88;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_88 = 0;
            }
            *(uint64_u *)local_68 = 0;
            v5 = local_70;
        }
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v1 = (uint64_t)u"SOCKETS";
    }
    sub_140ba3e40(a1, v1, a3);
    return;
}
