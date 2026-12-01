/* sub_140c39410 @ 0x140c39410
 * 567 bytes, 25 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c39431 rand (import)
 *   0x140c3943e rand (import)
 *   0x140c3944b rand (import)
 *   0x140c39458 rand (import)
 *   0x140c394be sub_140324c10
 *   0x140c394dc sub_1402d7bd0
 *   0x140c394f7 sub_140324c10
 *   0x140c39509 memset (import)
 *   0x140c3952e sub_140c3d000
 *   0x140c3954b memcpy (import)
 *   0x140c39576 sub_1402d7bd0
 *   0x140c39594 sub_140324c10
 *   0x140c395aa memcpy (import)
 *   0x140c39616 sub_140396550
 *   0x140c39624 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e6a0 u"FWebSocket::Send this=%p Start=%d Payload=%d HeaderSize=%d P..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142300634 g_142300634 read 4
 * class: class_141d8c990 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140c39410(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c39410 sub_140c39410 (567 bytes)
// likely: the result (heuristic)
int32_t sub_140c39410(struct class_141d8c990 *this, uint8_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v2, v12, v14;
    int32_t v3, v7, v11, v13, v15, v16, v18, v21;
    bool v4;
    int64_t v5;
    uint64_t v6, v8, v9, v10, v17, v19, v20;
    uint8_t local_a8[80];
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint8_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t shadow_3_1; // in the caller's frame: entry sp + 33
    uint8_t shadow_3_2; // in the caller's frame: entry sp + 34
    uint8_t shadow_3_3; // in the caller's frame: entry sp + 35

    shadow_3 = (uint8_t)rand() /* likely */;
    shadow_3_1 = (uint8_t)rand() /* likely */;
    shadow_3_2 = (uint8_t)rand() /* likely */;
    shadow_3_3 = (uint8_t)rand() /* likely */;
    v1 = (*(uint32_u *)&g_142300634 != 0 ? (uint32_t)6 : 2) + a4;
    if (a4 < 126) {
        v2 = v1;
    } else if (a4 > 0xffff) {
        v2 = v1 + 8;
    } else {
        v2 = v1 + 2;
    }
    v3 = v2 - a4;
    local_58 = 0;
    *(uint64_u *)local_4c = 0;
    local_50 = 0;
    v4 = v2 == 0;
    if (v4) {
        v5 = 0;
    } else {
        *(uint32_u *)local_4c = v2;
        v5 = v2;
        if (!(v4 | ((v2 >> 31) & 1))) {
            v6 = sub_140324c10(0, v5, 8) /* likely */;
            local_50 = v2;
            local_58 = v6;
            goto L_b11;
        }
    }
    local_50 = v2;
    if ((int32_t)v2 <= (int32_t)v5) {
        v6 = 0;
    } else {
        v7 = (uint32_t)sub_1402d7bd0(v2, v5, 1);
        *(uint32_u *)local_4c = v7;
        if (v7 < 1) {
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)v7, 8) /* likely */;
            local_58 = v6;
        }
    }
L_b11:
    memset(v6, 0, (int64_t)(int32_t)v2) /* likely */;
    v8 = *(uint32_u *)&g_142300634 == 0 ? 0 : (uint64_t)&shadow_3;
    sub_140c3d000((int64_t)(int32_t)a4, a2, &local_58, v8);
    v9 = local_58;
    if (a4 == 0) {
        v10 = *(uint32_u *)&local_4c[4];
    } else {
        v11 = *(uint32_u *)&local_4c[4];
        memcpy(v9 + v11, a3, a4, v8) /* likely */;
        v12 = v11 + a4;
        *(uint32_u *)&local_4c[4] = v12;
        v10 = v12;
    }
    v13 = this->f0x78_32;
    v14 = v13 + v10;
    this->f0x78_32 = v14;
    v15 = this->f0x7c_32;
    if ((int32_t)v14 > v15) {
        v16 = (uint32_t)sub_1402d7bd0(v14, (uint32_t)v15, 1);
        this->f0x7c_32 = v16;
        v17 = this->f0x70_64;
        if (v17 != 0 || v16 >= 1) {
            this->f0x70_64 = sub_140324c10(v17, (uint32_t)v16, 8) /* likely */;
        }
    }
    memcpy(this->f0x70_64 + v13, v9, (uint32_t)v10) /* likely */;
    if (*(uint32_u *)&g_142300634 != 0) {
        if ((int32_t)a4 >= 1) {
            v18 = 0;
            v19 = v3 + (int64_t)v13;
            do {
                v20 = this->f0x70_64 + v19;
                *(uint8_t *)v20 = *(uint8_t *)v20 ^ *(uint8_t *)(local_a8 + ((uint32_t)v18 & 3) + 200);
                v21 = v18 + 1;
                v18 = v21;
                v19 = v19 + 1;
            } while (v18 < (int32_t)a4);
        }
    }
    *(uint32_u *)a5 = a4;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FWebSocket::Send this=%p Start=%d Payload=%d HeaderSize=%d PacketSize=%d Written=%d", this, v13, a4, v3, v2, (uint32_t)v10) /* likely */;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return 1;
}
