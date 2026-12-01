/* sub_140dd54b0 @ 0x140dd54b0
 * 737 bytes, 37 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd5501 sub_140324c10
 *   0x140dd551c sub_140dd2b70
 *   0x140dd554a sub_14052a870
 *   0x140dd5572 InternetReadFile (import)
 *   0x140dd55be sub_140396550
 *   0x140dd55dc sub_1402d7bd0
 *   0x140dd55f8 sub_140324c10
 *   0x140dd5638 sub_140396550
 *   0x140dd565c sub_140396550
 *   0x140dd566e sub_14052a870
 *   0x140dd567c GetLastError (import)
 *   0x140dd569f sub_140396550
 *   0x140dd56b0 sub_140dd44d0
 *   0x140dd56fd sub_140396550
 *   0x140dd5712 sub_140324820
 *   0x140dd5722 sub_140dd44d0
 *   0x140dd5755 sub_140396550
 *   0x140dd576c sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e43d60 u"InternetReadFile is completing asynchronously, so waiting fo..."
 *   0x141e43e30 u"InternetReadFile failed (%d bytes read, %d/%d total). Return..."
 *   0x141e43ef0 u"Warning: Response payload (%d bytes read so far) is larger t..."
 *   0x141e43ff0 u"Warning: Response payload was %d bytes, content-length indic..."
 *   0x141e44090 u"TotalBytesRead = %d. %p"
 *   0x141e440c0 u"REQUEST_COMPLETE returned error: %s. %p"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140dd54b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dd4f70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140dd54b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[214];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd54b0_0) == 272, "");

struct s_140dd54b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd54b0_1) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd54b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd54b0_32) == 12, "");

struct s_140dd54b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd54b0_33) == 12, "");

// 0x140dd54b0 sub_140dd54b0 (737 bytes)
// likely: that there is no result (heuristic)
void sub_140dd54b0(struct s_140dd54b0_0 *a1, struct s_140dd54b0_1 *a2)
{
    struct s_140dd54b0_33 *v1;
    uint64_t v2, v3, v4, v5, v13, v15, v17, v19;
    bool v6;
    int64_t v7;
    int32_t v8, v9, v10, v11, v12;
    uint32_t v14, v18;
    struct s_140dd54b0_32 *v16;
    uint64_t local_18;
    uint64_t local_10;

    if (a2->f0x0_64 == 0) {
        v1 = (struct s_140dd54b0_33 *)sub_140dd44d0(&local_18, a2->f0x8_32);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"REQUEST_COMPLETE returned error: %s. %p", v2, a1) /* likely */;
        local_10 = 0;
        v3 = local_18;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        a1->f0xf0_32 = 0;
        if (a1->f0xf4_32 != 0) {
            a1->f0xf4_32 = 0;
            v4 = a1->f0xe8_64;
            if (v4 != 0) {
                a1->f0xe8_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        a1->f0x10c_32 = a1->f0x10c_32 + a1->f0x108_32;
        v5 = sub_140dd2b70(a1);
        v6 = (int32_t)v5 < 1;
        if (v6 || a1->f0x10c_32 != 0) {
            v7 = a1->f0x10c_32 + 0x4000;
        } else {
            v7 = (uint32_t)(v5 + 1);
        }
        sub_14052a870((void *)a1 + 248, v7);
        for (;;) {
            v8 = a1->f0x10c_32;
            if ((uint32_t)InternetReadFile(a1->f0x8_64, v8 + a1->f0xf8_64, a1->f0x100_32 - v8, (void *)a1 + 264) /* likely */ == 0) break;
            v9 = a1->f0x108_32 + a1->f0x10c_32;
            a1->f0x10c_32 = v9;
            if (v9 < (int32_t)a1->f0x100_32) goto continue_b17;
            if (!v6) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Warning: Response payload (%d bytes read so far) is larger than the content-length (%d). Resizing buffer to accommodate. %p", (uint32_t)v9, (uint32_t)v5, a1) /* likely */;
            }
            v10 = a1->f0x100_32 + 0x4000;
            a1->f0x100_32 = v10;
            v11 = a1->f0x104_32;
            if (v10 <= v11) goto continue_b17;
            v12 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 1);
            a1->f0x104_32 = v12;
            v13 = a1->f0xf8_64;
            if (v13 != 0 || v12 >= 1) {
                a1->f0xf8_64 = sub_140324c10(v13, (uint32_t)v12, 8) /* likely */;
            }
        continue_b17:
            if ((int32_t)a1->f0x108_32 <= 0) {
                if ((uint32_t)v5 != 0) {
                    v14 = a1->f0x10c_32;
                    if (v14 != (uint32_t)v5) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Warning: Response payload was %d bytes, content-length indicated (%d) bytes. %p", v14, (uint32_t)v5, a1) /* likely */;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"TotalBytesRead = %d. %p", a1->f0x10c_32, a1) /* likely */;
                sub_14052a870((void *)a1 + 248, a1->f0x10c_32);
                a1->f0x11_8 = 1;
                a1->f0x10_8 = 1;
                return;
            }
        }
        v15 = GetLastError() /* likely */;
        if ((uint32_t)v15 == 997) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"InternetReadFile is completing asynchronously, so waiting for our callback to be called again. %p", a1) /* likely */;
            return;
        }
        v16 = (struct s_140dd54b0_32 *)sub_140dd44d0(&local_18, (uint32_t)v15);
        if (v16->f0x8_32 == 0) {
            v17 = (uint64_t)&g_141a682c0;
        } else {
            v17 = v16->f0x0_64;
        }
        v18 = a1->f0x108_32;
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"InternetReadFile failed (%d bytes read, %d/%d total). Returning what we've read so far: %s. %p", v18, a1->f0x10c_32 + v18, (uint32_t)v5, v17, a1) /* likely */;
        local_10 = 0;
        v19 = local_18;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    }
    a1->f0x10_8 = 1;
    return;
}
