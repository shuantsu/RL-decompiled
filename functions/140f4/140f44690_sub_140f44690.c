/* sub_140f44690 @ 0x140f44690
 * 507 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f446ae (indirect)
 *   0x140f4473a sub_140390380
 *   0x140f44779 (indirect)
 *   0x140f4478a (indirect)
 *   0x140f447ac (indirect)
 *   0x140f447cd sub_140396550
 *   0x140f447f2 sub_140396550
 *   0x140f447fd sub_1402d5360
 *   0x140f44814 memcpy (import)
 *   0x140f44819 sub_14039d920
 *   0x140f44857 sub_1403933c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ef08a0 u"Read error. Code=%d Message=%s"
 *   0x141ef08e0 u"Received fin (gracefully closed)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140f44690(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee6f60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f44690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44690_0) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140f44690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44690_32) == 68, "");

struct s_140f44690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44690_33) == 48, "");

struct s_140f44690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44690_34) == 56, "");

// 0x140f44690 sub_140f44690 (507 bytes)
// likely: the result (heuristic)
int32_t sub_140f44690(struct s_140f44690_0 *a1)
{
    void *v1, *v7, *v11, *v13;
    uint64_t v2, v3, v5, v6, v9, v14, v16;
    int32_t v4, v8;
    uint32_t v10, v12;
    struct s_140f44690_32 *v15;
    struct s_140f44690_33 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x0_64;
    if ((uint32_t)VCALL(v1, 9)(v1, &shadow_1) /* likely */ == 0) {
        return 1;
    }
    local_48 = (uint64_t)&g_1423b0d20;
    v2 = *(uint64_u *)&g_1423b0d30;
    local_40 = v2;
    local_38 = *(uint64_u *)&g_1423b0d48;
    local_30 = 0;
    local_28 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_48;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    v4 = shadow_1;
    v5 = v4 + v3;
    if (v5 <= *(uint64_u *)&g_1423b0d38) {
        v6 = v4;
    } else {
        sub_140390380(&g_1423b0d20, (uint32_t)(v4 + 8));
        v3 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        v5 = v3 + v4;
        v6 = shadow_1;
    }
    *(uint64_u *)&g_1423b0d30 = v5;
    shadow_0 = 0;
    v7 = (void *)a1->f0x0_64;
    if ((uint32_t)VCALL(v7, 15)(v7, v3, v6, &shadow_0) /* likely */ != 0) {
        v8 = shadow_0;
        if (v8 > 0) {
            v9 = sub_1402d5360((void *)a1 + 40, (uint32_t)v8);
            memcpy((int32_t)v9 + a1->f0x28_64, v3, (int64_t)(int32_t)shadow_0) /* likely */;
            a1->f0x8_64 = (uint64_t)sub_14039d920();
            v10 = 1;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 1271, u"Received fin (gracefully closed)") /* likely */;
            v10 = 0;
        }
    } else {
        v11 = *(ptr_u *)&g_14250ade0;
        v12 = (uint32_t)VCALL(v11, 19)(v11) /* likely */;
        if (v12 == 0x2733) {
            v10 = 1;
        } else {
            v13 = *(ptr_u *)&g_14250ade0;
            v14 = VCALL(v13, 18)(v13, 0xffffffff) /* likely */;
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Read error. Code=%d Message=%s", v12, v14) /* likely */;
            v10 = 0;
        }
    }
    v15 = (struct s_140f44690_32 *)local_48;
    if (v15 != NULL && local_30 == 0) {
        local_30 = 1;
        v15->f0x40_32 = v15->f0x40_32 - 1;
        v16 = local_38;
        v17 = (struct s_140f44690_33 *)local_48;
        if (v16 != v17->f0x28_64) {
            sub_1403933c0(v17, v16);
            v17 = (struct s_140f44690_33 *)local_48;
        }
        v17->f0x10_64 = local_40;
        *(uint64_u *)(local_48 + 48) = local_28;
    }
    return v10;
}
