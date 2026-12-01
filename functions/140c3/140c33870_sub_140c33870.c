/* sub_140c33870 @ 0x140c33870
 * 558 bytes, 26 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c338fb sub_140c0c380
 *   0x140c33926 memcpy (import)
 *   0x140c33943 sub_14038eaa0
 *   0x140c3395f wcslen (import)
 *   0x140c3398b sub_140324c10
 *   0x140c339a3 memcpy (import)
 *   0x140c339d6 sub_14038f780
 *   0x140c339fe sub_140396550
 *   0x140c33a18 sub_140396550
 *   0x140c33a41 sub_1402e3790
 *   0x140c33a56 sub_140324820
 *   0x140c33a68 sub_140324820
 *   0x140c33a78 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d815a0 u"FWebSocket::ReadCloseReason this=%p received opcode CLOSE. C..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d8c990 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140c33870(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32, f0xd0_16 */

struct s_140c33870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33870_32) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c33870 sub_140c33870 (558 bytes)
// likely: that there is no result (heuristic)
void sub_140c33870(struct class_141d8c990 *this, void *a2, int32_t a3)
{
    uint64_t v1, v5, v7, v14;
    uint32_t v2, v13;
    int32_t v3, v4;
    void *v6, *v8, *v10, *v12;
    bool v9;
    struct s_140396550_0 *v11;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[32];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[256];
    uint64_t local_48;

    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    if (a3 < 2) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = 2;
        v2 = ((uint32_t)*(uint8_t *)a2 << 8) | *(uint8_t *)(a2 + 1);
    }
    local_158 = 0;
    local_150 = 0;
    v3 = a3 - (uint32_t)v1;
    v4 = v3 < 1 ? 0 : v3;
    sub_140c0c380(local_178, (uint32_t)(v4 + 1));
    v5 = local_158;
    if ((int64_t)(v4 + v1) <= a3) {
        memcpy((v5 != 0 ? 0 : (uint64_t)local_178) | v5, a2 + v1, (uint32_t)v4) /* likely */;
        v5 = local_158;
    }
    v6 = *(ptr_u *)(sub_14038eaa0(local_148, (v5 != 0 ? 0 : (uint64_t)local_178) | v5) + 256);
    if (v6 == NULL || *(uint16_u *)v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
    }
    local_188 = 0;
    local_180 = v7;
    local_17c = v7;
    if ((int32_t)v7 < 1) {
        v8 = NULL;
    } else {
        v8 = (void *)sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
    }
    v9 = (uint32_t)v7 == 0;
    if (!v9) {
        memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    local_198 = (uint64_t)v8;
    *(uint32_u *)local_190 = v7;
    *(uint32_u *)&local_190[4] = v7;
    v10 = (void *)local_48;
    if (v10 != NULL) {
        *(uint16_u *)v10 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    v11 = *(ptr_u *)&g_1423b8e70;
    if (v9) {
        sub_140396550(v11, 213, u"FWebSocket::ReadCloseReason this=%p received opcode CLOSE. Code=%d Reason=%s", this, v2, &g_141a682c0) /* likely */;
        v12 = (void *)&g_141a682c0;
    } else {
        sub_140396550(v11, 213, u"FWebSocket::ReadCloseReason this=%p received opcode CLOSE. Code=%d Reason=%s", this, v2, v8) /* likely */;
        v12 = v8;
    }
    v13 = this->f0xc8_32;
    if ((v13 == 0 ? 0 : v13 - 1) == 0) {
        this->f0xd0_16 = v2;
        sub_1402e3790((void *)this + 192, v12);
    }
    local_150 = 0;
    v14 = local_158;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_158 = 0;
    }
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
