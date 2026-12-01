/* sub_1405c4590 @ 0x1405c4590
 * 343 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c45df sub_140324c10
 *   0x1405c4602 memcpy (import)
 *   0x1405c4612 sub_1403c4d50
 *   0x1405c4645 sub_140396550
 *   0x1405c465a sub_140324820
 *   0x1405c467f sub_1406b8c00
 *   0x1405c468b sub_1406bc870
 *   0x1405c46cc (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c0d1f0 u"RemoteUserDataReplicated Name: %ls Role: %d RemoteRole: %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_1405c4590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405c4590_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405c4590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[142];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c4590_0) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c4590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c4590_33 * */
    uint8_t _pad_0x58[2568];
    uint64_t f0xa60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c4590_32) == 2664, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c4590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c4590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c4590_33) == 136, "");

// 0x1405c4590 sub_1405c4590 (343 bytes)
// likely: that there is no result (heuristic)
void sub_1405c4590(struct s_1405c4590_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v6;
    int32_t v5;
    struct s_1405c4590_32 *v7;
    void *v8, *v9;
    struct s_1405c4590_33 *v10;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = a1->f0xca_8;
    v2 = a1->f0xcb_8;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_18);
        v3 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v4;
        v5 = *(uint32_u *)local_10;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"RemoteUserDataReplicated Name: %ls Role: %d RemoteRole: %d", v3 != 0 ? local_18 : (uint64_t)&g_141a682c0, v2, v1) /* likely */;
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = *(ptr_u *)&g_1424fb810;
    if (v7 == NULL) {
        return;
    }
    v8 = *(ptr_u *)&g_1424fb838;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v8 = *(ptr_u *)&g_1424fb838;
        if (v8 == NULL) {
            v9 = (void *)v7->f0xa60_64;
            VCALL(v9, 93)(v9, (void *)a1 + 760, a1) /* likely */;
            return;
        }
    }
    v10 = (struct s_1405c4590_33 *)v7->f0x50_64;
    while (v10 != NULL) {
        if (v10 == v8) {
            v9 = (void *)v7->f0xa60_64;
            VCALL(v9, 93)(v9, (void *)a1 + 760, a1) /* likely */;
            return;
        }
        v10 = (struct s_1405c4590_33 *)v10->f0x80_64;
    }
    return;
}
