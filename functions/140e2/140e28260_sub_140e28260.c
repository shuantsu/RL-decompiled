/* sub_140e28260 @ 0x140e28260
 * 586 bytes, 28 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f65c0
 * calls:
 *   0x140e282dc atexit
 *   0x140e282f2 sub_14039caf0
 *   0x140e28332 sub_140c292d0
 *   0x140e2835a (indirect)
 *   0x140e28372 (indirect)
 *   0x140e2838c (indirect)
 *   0x140e2839f (indirect)
 *   0x140e283e5 sub_140324c10
 *   0x140e28408 memcpy (import)
 *   0x140e28418 sub_1403c4d50
 *   0x140e2844e sub_140396550
 *   0x140e28463 sub_140324820
 *   0x140e28476 (indirect)
 *   0x140e28486 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5e4a8 u"WebSocketConnection"
 *   0x141e5e4d0 u"%s unable to begin connection to %s (%d %s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x142515300 g_142515300 write|addr|stored 8
 *   0x142515308 g_142515308 write 8
 *   0x142515320 g_142515320 write 8
 *   0x142515328 g_142515328 write 8
 *   0x142515330 g_142515330 write 8
 *   0x142515340 g_142515340 write 8
 *   0x142515348 g_142515348 write 4
 *   0x142515350 g_142515350 read|write 4
 * interface:
 *   signature: i32@rax sub_140e28260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e28260_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e28260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28260_1) == 12, "");

struct s_140e28260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28260_0) == 60, "");

struct s_140e28260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28260_32) == 116, "");

struct s_140e28260_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28260_33) == 14, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e28260 sub_140e28260 (586 bytes)
// likely: the result (heuristic)
int32_t sub_140e28260(struct s_140e28260_0 *a1, struct s_140e28260_1 *a2, uint64_t a3)
{
    uint32_t v1, v12;
    struct s_140e28260_33 *v2;
    uint64_t v3, v4, v5, v8, v10, v11, v13, v15;
    void *v6, *v7, *v9, *v16;
    int32_t v14;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_142515350;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142515350 = v1 | 1;
        shadow_3 = (uint64_t)&g_142515300;
        *(uint64_u *)&g_142515300 = 0;
        *(uint64_u *)&g_142515308 = 0;
        *(uint64_u *)&g_142515320 = 0;
        *(uint64_u *)&g_142515328 = 0;
        *(uint64_u *)&g_142515330 = 0;
        *(uint64_u *)&g_142515340 = 0;
        *(uint32_u *)&g_142515348 = 0;
        atexit(sub_141a497d0);
    }
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x100) != 0) {
        v2 = (struct s_140e28260_33 *)sub_14039caf0();
        if (v2->f0x0_16 == 45 && v2->f0x2_16 == 114 && v2->f0x4_16 == 108 && v2->f0x6_16 == 98 && v2->f0x8_16 == 111 && v2->f0xa_16 == 116 && (v2->f0xc_16 & 0xffdf) == 0) {
            return 0;
        }
    }
    v3 = sub_140c292d0(a2);
    v4 = *(uint64_u *)(a1->f0x0_64 + 752);
    if (a3 == 0) {
        v5 = (uint64_t)&g_142515300;
    } else {
        v5 = a3 + 112;
    }
    v6 = (void *)((fn_t)v4)(a1, u"WebSocketConnection", v5, (uint32_t)v3) /* likely */;
    if (v6 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v6, 4)(v6, a2) /* likely */ != 0) {
        VCALL(a1, 79)(a1, v6) /* likely */;
        return 1;
    }
    v7 = *(ptr_u *)&g_14250ade0;
    v8 = VCALL(v7, 18)(v7, 0xffffffff) /* likely */;
    v9 = *(ptr_u *)&g_14250ade0;
    v10 = VCALL(v9, 19)(v9) /* likely */;
    if (a2->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = a2->f0x0_64;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_48);
        v12 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v13 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v13;
        v14 = *(uint32_u *)local_40;
        if (v14 == 0) {
            v12 = v14;
        } else {
            memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
            v12 = *(uint32_u *)local_40;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s unable to begin connection to %s (%d %s)", v12 != 0 ? local_48 : (uint64_t)&g_141a682c0, v11, (uint32_t)v10, v8) /* likely */;
    *(uint64_u *)local_40 = 0;
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = *(ptr_u *)&g_14250ade0;
    VCALL(v16, 9)(v16, v6) /* likely */;
    return 0;
}
