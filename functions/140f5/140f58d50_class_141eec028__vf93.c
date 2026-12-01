/* class_141eec028::vf93 @ 0x140f58d50
 * name: class_141eec028::vf93 (vtable); C name class_141eec028__vf93
 * 414 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f58d96 sub_1409934d0
 *   0x140f58daa sub_140417530
 *   0x140f58dd4 sub_140396550
 *   0x140f58e05 sub_140324c10
 *   0x140f58e28 memcpy (import)
 *   0x140f58e57 sub_140324c10
 *   0x140f58e7a memcpy (import)
 *   0x140f58e8a sub_1403c4d50
 *   0x140f58eb0 sub_1403963c0
 *   0x140f58ec5 sub_140324820
 *   0x140f58ede sub_140396550
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e7e510 u"####################### ERROR::Failed to Terminate Vehicle R..."
 *   0x141e91398 u"1001"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e91758 g_141e91758 arg
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141eec028 (slot 93, introduced)
 * vtable slots:
 *   slot 93 of 0x141eec028 vtable_141eec028 [code]
 * interface:
 *   signature: void class_141eec028__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eec028; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x140_64 */

struct s_140f58d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58d50_32) == 528, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f58d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[460];
    uint64_t f0x208_64; /* struct s_1409934d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58d50_33) == 528, "");

struct s_1409934d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140417530_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f58d50 class_141eec028__vf93 (414 bytes)
// likely: that there is no result (heuristic)
void class_141eec028__vf93(struct class_141eec028 *this)
{
    struct s_140f58d50_32 *v1;
    struct s_1409934d0_1 *v2;
    struct s_1409934d0_0 *v3;
    struct s_140417530_0 *v4;
    struct s_140f58d50_33 *v5;
    uint32_t v6;
    uint64_t v7, v9, v11;
    int32_t v8, v10;
    uint64_t local_18;
    uint8_t local_10[8];

    if (this->f0x140_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1409934d0_1 *)v1->f0x208_64;
    v3 = *(ptr_u *)(this->f0x130_64 + 520);
    if (v3 != NULL) {
        v4 = (struct s_140417530_0 *)sub_1409934d0(v3, v2);
        if (v4 != NULL) {
            sub_140417530(v4, this->f0x140_64);
            this->f0x140_64 = 0;
            return;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 90, u"1001") /* likely */;
    v5 = (struct s_140f58d50_33 *)this->f0x130_64;
    if (v5 != NULL) {
        if (v5->f0x38_32 != -1) {
            sub_1403c4d50((void *)v5 + 72, &local_18);
            v6 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v7;
            v8 = *(uint32_u *)local_10;
            if (v8 == 0) {
                v6 = v8;
            } else {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v6 = *(uint32_u *)local_10;
            }
        }
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v9 = sub_140324c10(v5, 10, 8) /* likely */;
        local_18 = v9;
        v10 = *(uint32_u *)local_10;
        if (v10 == 0) {
            v6 = v10;
        } else {
            memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
            v6 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"####################### ERROR::Failed to Terminate Vehicle RB Physics %s #######################", v6 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 90, &g_141e91758) /* likely */;
    return;
}
