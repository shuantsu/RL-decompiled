/* sub_140e58f80 @ 0x140e58f80
 * 402 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e58f9f sub_140c131b0
 *   0x140e58fd2 sub_140324c10
 *   0x140e58ff1 sub_1402d7bd0
 *   0x140e59011 sub_140324c10
 *   0x140e59025 memset (import)
 *   0x140e59036 sub_140c3d000
 *   0x140e59063 sub_140324c10
 *   0x140e59084 memcpy (import)
 *   0x140e59093 sub_1403c4d50
 *   0x140e590c0 sub_140396550
 *   0x140e590d3 sub_140324820
 *   0x140e590e3 (indirect)
 *   0x140e590f7 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5e0a0 u"%s SendClose (WebSocket), bytes=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e7a3a0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140e58f80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e58f80 sub_140e58f80 (402 bytes)
// likely: that there is no result (heuristic)
void sub_140e58f80(struct class_141e7a3a0 *this)
{
    uint64_t v1, v2, v4, v6, v9, v12, v14, v15;
    bool v3;
    int64_t v5;
    uint32_t v7, v10, v11;
    int32_t v8, v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;

    v1 = sub_140c131b0(0, 0);
    v2 = (int32_t)v1;
    local_38 = 0;
    *(uint32_u *)&local_30[4] = 0;
    local_28 = 0;
    *(uint32_u *)local_30 = 0;
    v3 = (uint32_t)v1 == 0;
    if (v3) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v5 = (uint32_t)v1;
        *(uint32_u *)&local_30[4] = v1;
        if (v3 | ((v1 >> 31) & 1)) {
            v4 = 0;
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, v5, 8) /* likely */;
            local_38 = v6;
            v4 = *(uint32_u *)local_30;
            v5 = *(uint32_u *)&local_30[4];
        }
    }
    v7 = v2 + v4;
    *(uint32_u *)local_30 = v7;
    if ((int32_t)v7 > (int32_t)v5) {
        v8 = (uint32_t)sub_1402d7bd0(v7, v5, 1);
        *(uint32_u *)&local_30[4] = v8;
        v9 = local_38;
        if (v9 != 0 || v8 >= 1) {
            v6 = sub_140324c10(v9, (uint32_t)v8, 8) /* likely */;
            local_38 = v6;
        } else {
            v6 = 0;
        }
    }
    memset((int32_t)v4 + v6, 0, v2) /* likely */;
    sub_140c3d000(0, 8, &local_38, 0);
    v10 = local_28;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_48);
        v11 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v12 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v12;
        v13 = *(uint32_u *)local_40;
        if (v13 == 0) {
            v11 = v13;
        } else {
            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
            v11 = *(uint32_u *)local_40;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s SendClose (WebSocket), bytes=%d", v11 != 0 ? local_48 : (uint64_t)&g_141a682c0, v10) /* likely */;
    *(uint64_u *)local_40 = 0;
    v14 = local_48;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    this->vt->vf90(this, &local_38) /* likely */;
    *(uint64_u *)local_30 = 0;
    v15 = local_38;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
